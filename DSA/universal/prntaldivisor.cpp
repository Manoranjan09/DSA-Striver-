#include<iostream>
using namespace std;
void divisorprnt(int n){
    for(int i=1;i<=n;i++){
       // int digit =0;
        if(n % i == 0){
            cout<<i<<" ";
        }
        
    }
    
}
int main(){
    int m;
    cin>>m;
    divisorprnt(m);
    return 0;
}