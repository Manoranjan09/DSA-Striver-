#include<iostream>
using namespace std;
void onetoN(int i , int n){

   if(i > n){
    return;
   }
   cout<<n<<endl;
   onetoN(i,n-1);
}
    

int main(){
    int n ;
    cin>>n;
    onetoN(1,n);
    return 0;
}