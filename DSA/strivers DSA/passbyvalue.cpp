#include<iostream>
using namespace std;
/*
void value(int n){
    n += 5;
    cout<<n<<endl;
    n += 10;
    cout<<n<<endl;
    
}
int main(){
    int p;
    cin>>p;
    value(p);
    */
   void dosomething(string s){
    s[0] = 'k';
    cout<<s<<endl;
   }
   int main(){
    string s = "kumar";
     dosomething(s);
    return 0;
   }