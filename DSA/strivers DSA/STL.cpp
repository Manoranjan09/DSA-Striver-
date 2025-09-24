// pair implementation
#include<iostream>
//#include<vector.h>
//#include<stdc++.h>
using namespace std;
void pairuses(){
    pair<int ,int>p = {1,3};
    cout<<p.first<<" & "<<p.second<<endl;
     
     // nested ppair implementation
    pair< int , pair<int,int>> q = {2,{3,4}};
    cout<<q.first<<" & "<<q.second.second<<" & "<<q.second.first<<endl;
     
     // pair in std::array, 
     
     pair<int ,int>arr[] = {{1,2},{3,4},{4,5}};
     
     cout<< arr[1].first <<" & "<<arr[2].second <<endl;
    
}
void explainList() {
list<int> ls;
ls. push_back(2);
// 125
ls.emplace_back(4) ;
ls.push_front (5); // {5, 2, 4}; ls. emplace_front(); 12, 4};
// rest functions same as vector
//
}
int main(){
    pairuses();
    return 0;
}