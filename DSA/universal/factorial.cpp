#include<iostream>
using namespace std;
int factorial(int n){
    if(n == 0 || n == 1){
        return 1;
    }
    else{
        return n*factorial(n-1);
    }
}
int main(){
    int p;
    cout<<"Enter the number :";
    cin>>p;
    int result = factorial(p);
    cout<<"factoial of number is :"<<result<<endl;
    return 0;
}