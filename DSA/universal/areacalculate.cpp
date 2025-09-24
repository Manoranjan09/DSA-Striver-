#include<iostream>
using namespace std;

void areacalculate(int length , int breadth){
    int result = length*breadth;
    cout<<"area of rectangle is :"<<result<<endl;
}
void areacalculate(double length , double breadth, double height){
    int result1 = (length*breadth*height)/2;
    cout<<"area of triangle is :"<<result1<<endl;
}
void areacalculate(int radius){
    int result = (3.14*radius*radius);
    cout<<"area of circle is :"<<result<<endl;
}
int main(){
    int l,b;
    double l1,b1,h1;
    int r;
    cin>>l>>b>>l1>>b1>>h1>>r;
    areacalculate(l,b);
    areacalculate(r);
    areacalculate(l1,b1,h1);

    return 0;
}