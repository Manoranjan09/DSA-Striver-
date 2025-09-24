#include<iostream>
using namespace std;
void palindromchk(int n){
    int reverse =0;
    int dup = n;
    while(n>0){
        int last_digit = n%10;
        reverse = (reverse*10)+last_digit;
        n = n/10;
    }
   if(dup == reverse){
    cout<<"palindrome"<<endl;
   }
   else{
    cout<<"not palindrome"<<endl;
   }
}
int main(){
    int m;
    cin>>m;
    palindromchk(m);
    //cout<<"Number is palindrom :"
    return 0;
}