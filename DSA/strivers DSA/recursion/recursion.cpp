#include<iostream>
using namespace std;
void print(int count)
{   
    // specify condition that where recursion will stop
    // if the condition will not there then there will be stack overflow condition arises
    //BASE CONDITION
    //stack space :it stores yet to be completed functions
    if(count == 5){
        return;
    }
    cout<<"count :"<<count<<endl;
    count++;
    print(count);
}
int main(){
     int count =0;
     print(count);

    return 0;
}