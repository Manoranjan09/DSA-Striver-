/* the sum of cube of all digits of a number itself is equal
 to number  that number is called ARMSTRONG  number 371 and 1634  are sum of examples */

 #include<iostream>
using namespace std;
void palindromchk(int n){
    int dup = n;
    int sum =0;
    while(n>0){
        int last_digit = n%10;
        sum  = sum +(last_digit*last_digit*last_digit);
        //reverse = (reverse*10)+last_digit;
        n= n/10;
    }
    cout<<sum<<endl;
    if(dup == sum){
        cout<<"number is armstrong "<<endl;
    }
    else{
        cout<<"number is not armstrong "<<endl;
    }
   
}
int main(){
    int m;
    cin>>m;
    palindromchk(m);
        //cout<<"Number is palindrom :"

    


    return 0;
}