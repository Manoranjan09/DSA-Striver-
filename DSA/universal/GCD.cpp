#include<iostream>
using namespace std;
int main(){
    int a,b;
    int gcd =0;
    cin>>a>>b;
    int n;
    for(int i=1;i<=min(a,b);i++){
        if(a%i == 0 && b%i == 0){
          gcd = i;
        }
          
    }
    cout<<gcd<<endl;
    return 0;
}