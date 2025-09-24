/*
#include<iostream>
using namespace std;
int factorial(int n)
{
    //base case
    if(n == 1)
    {
        return 1;
    }
     int smallerterm = factorial(n-1);
     int bigger = n*smallerterm;
     
     return bigger;
}

int main()
{
    int n;
    cout<<"enter the number to find its factorial :";
    cin>>n;
    int ans = factorial(n);
    cout<< ans <<endl;
    return 0;
}

#include<iostream>
using namespace std;
int power(int n){
    //base case
    if(n == 0)
    {
        return 1;
    }
    //recursive relation
    
   // int smallerprbl = power(n-1);
    ///int biggerprbl = 2*smallerprbl;
    //return biggerprbl;
   
   // can be written as below
   
   return 2*power(n-1);
}
int main()
{
    int n;
    cin>>n;
    
    int ans = power(n);
    cout<<"power of number is :"<< ans <<endl;
    return 0;
}



// counting of number

#include<iostream>
using namespace std;
void count(int n)
{
    //base case
    if(n == 0){
        cout<<"negative counting will be there "<<endl;
    }
    
    else
    {
        for(int i=1;i<=n;++i)
        {
            cout<<i<<endl;
        }
    }

//cout<<n<<endl;
//print(n-1);
    
    
}
int main()
{
    int n;
    cin>>n;
    cout<<"counting of number is :"<< endl;
   count(n);
    
}


// simple way to run a code of recursion


#include<iostream>
using namespace std;

void reachhome(int sorc , int desti)
{
    //base case
    cout<<"source :"<< sorc << " "<<"destination :"<< desti <<endl;
    
    if(sorc == desti)
    {
        cout<<"reached to the destination "<<endl;
        
        return ;
    }
    // processing one step ahead
    sorc++;
    //recurssion call
    reachhome(sorc , desti );
}

int main()
{
    int destination = 10;
    int source = 1;
    
    reachhome(source , destination);
    
    
    return 0;
}


// fibbanoci series

#include<iostream>
using namespace std;
void fibboaci(int n)
{
    int first = 0;
    int second = 1;
    cout<<"enter the term :"<< n <<endl;
    
    if(n >= 1)
    {
        cout<<first<<endl;
    }
    if(n >= 2)
    {
        cout<< second<<endl;
    }
    
    for(int i=3;i<=n;++i)
    {
        int next = first +second;
        cout<<next<<endl;
        first = second;
        second = next;
    }
}
int main()
{
    int n;
    cout<<"enter the term :";
    cin>>n;
    
    fibboaci(n);
    return 0;
}


*/

// say digits


#include<iostream>
using namespace std;
void saydigits(int n , string arr[])
{
    // base case
    if(n == 0)
    {
        return ;
    }
    // processing
    int digit = n % 10;
    n = n/10;
  
    //recursive call
    saydigits(n ,arr);
    
      cout<<arr[digit]<<endl;
    
}

int main()
{
    string arr[5] = {"zero","one","two","three", "four" };
    int n;
    cin>>n;
    
    saydigits(n , arr);
    cout<<endl;
    return 0;
}




