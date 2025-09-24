/*
#include<iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the number of terms: ";
    cin >> n;
    
    cout << "Fibonacci series up to " << n << " terms:" << endl;

    int first = 0;
    int second = 1;
    
    if (n >= 1)
        cout << first << " ";  
    if (n >= 2)
        cout << second << " ";  

    for (int i = 3; i <= n; i++)  
    {
        int next = first + second;
        cout << next << " ";
        first = second;
        second = next;
    }
    cout << endl;
    return 0;
}
*/

#include <iostream>
using namespace std;
int fibbonacci(int n){
   if(n <= 1){
       return n;
   }
   else{
       return fibbonacci(n-1)+fibbonacci(n-2);
   }
}
int main()
{
    int n;
    cout<<"no. of term of fibbonacci :"<<endl;
    cin>>n;
    cout<<"fibonacci series :";
    for(int i=0;i<=n;i++){
        cout<<fibbonacci(i);
    }
    cout<<endl;
    
    return 0;
}