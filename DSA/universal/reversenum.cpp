#include<iostream>
using namespace std;

void reversenum(int n){
    int reverse =0;
    while(n>0){
        int last_digit = n%10;
        reverse = (reverse*10)+last_digit;
        n = n/10;
    }
    cout<<reverse;
}
int main(){
 int m;
 cin>>m;
 reversenum(m);

    return 0;
}