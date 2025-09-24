#include<iostream>
using namespace std;
void reverarr(int arr[],int n ){
    int start = 0;
    int end = n-1;
    while(start < end){
        swap(arr[start] ,arr[end] );
        start++;
        end--;
    }
}
int main(){
    int arr[5];
    int n=5;

    cout<< "enter 5 elements of the array  ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    reverarr(arr, 5 );
    cout<<"reversed array :";
    for(int i=0;i<n;i++){
       cout<<arr[i]<<" ";
    }

    return 0;
    
    
}