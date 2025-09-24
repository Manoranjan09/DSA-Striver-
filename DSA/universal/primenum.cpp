#include<iostream>
using namespace std;
int primenum(int n){
    int count =0;
    for(int i=1;i<=n;i++){
        if(n%i == 0){
            count++;
        }
    }
    /*
    if(count == 2){
        cout<<"number is prime"<<endl;
    }
    else{
        cout<<"number is not prime"<<endl;
    }
    */
   return (count == 2);
}
int main(){
    int n;
    cin>>n;
   if (primenum(n)){
    cout<<"prime"<<endl;
   }
   else{
    cout<<"not prime"<<endl;
   }
    return 0;
}