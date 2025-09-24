#include<iostream>
using namespace std;
void onetoN(int i , int n){

   if(i > n){
    return;
   }
   cout<<i<<endl;
   onetoN(i+1,n);
}
    

int main(){
    int n ;
    cin>>n;
    onetoN(1,n);
    return 0;
}