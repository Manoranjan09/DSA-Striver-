#include<iostream>
using namespace std;
int main()
{   
    // finding age  
    /*
    int age;
    cin>>age;
    if(age <= 15){
        cout<<"child is not adult"<<endl;
    }
    if(age >= 15 && age <= 30){
        cout<<"it is mature enough"<<endl;
    }
    else if(age > 30) {
        cout<<"he is mature"<<endl;
    }
    else{
        cout<<"not valid age"<<endl;
    }
    */

   // entering marks and defining grade
   int marks;
   cin>>marks;
   if(marks < 25){
    cout<<"F";
   }
   if(marks >= 25 && marks <= 44){
    cout<<"E";
    if(marks >= 45 && marks <= 70){
    cout<<"B";
   }
   }
   
   else
   {
    cout<<"A";
   }

    return 0;
}