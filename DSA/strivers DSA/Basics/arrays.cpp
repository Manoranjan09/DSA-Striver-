#include<iostream>
using namespace std;
int main()
{   
    // 1D array
    /*
    int arr[] ={1,2,3,4,5,6};
    cout<<arr[1]<<endl; 

    int sum;
    sum = arr[1] + arr[2];
    cout<<sum<<endl;

    cout<< arr[1]+10<<endl;
    cout<<arr[5]+1;
    return 0;
    */
    //2 D array
    int arr1[3][4]= {
        {1 , 2 , 3 , 4 },
        {2 , 3 , 4 , 5 },
        {3 , 4 , 6 , 7 }
    };
    cout<<arr1[2][1]<<endl;

    // STRING 
    // we can access string by their indexes value starting from 0th index

    string s ="Manoranjan";
    cout<<s[0]<<endl;
    //length of string
    int len = s.size();
    cout<<s[len-1];   // it will print last alphabet of character
     return 0;
}