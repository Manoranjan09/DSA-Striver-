#include<iostream>
using namespace std;
   // function is a set of code which perform something for you
   // it is used to modularise the code
   //used to increase redability
   //used to use same code multiple times
   //void->does not return anything
   //return
   //parameterized
   //non-parameterized

   /*
   void printname()
   {
    cout<<"mano"<<endl;
   }
   */

  /*
  int sumofto(int a , int b )
  {
    int sum = a+b;
    return sum;
  }
int main()
{
   int p,q;
   cin>>p>>q;
   int result = sumofto(p,q);
   cout<<result<<endl;
*/

   int max(int num1 , int num2)
   {
    if(num1 > num2){
      return num1;
    }
    else {
      return num2;
    }

   }
   int main()
   {
    int a, b;
    cout<<"enter the number :";
    cin>>a>>b;
    int result = max(a,b);
    cout<<"maximum number between two :"<<result<<endl;

   return 0;
   }