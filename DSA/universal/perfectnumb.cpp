#include<iostream>
using namespace std;
bool isperfectnum(int n){
    int sum =0;
    for(int i=1;i<=n/2;++i){
        if(n%i == 0){
            sum += i;
        }
    }
    return (sum == n);
}

int main(){
    int n;
    cout<<"enter the number :";
    cin>>n;
    if(isperfectnum(n)){
        cout<<n<<" number is perfect"<<endl;
    }
    else{
        cout<<n<<" number is not perfect "<<endl;
    }
    return 0;
}