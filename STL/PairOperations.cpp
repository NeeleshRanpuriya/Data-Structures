#include<iostream>
using namespace std;
int main(){
pair<int ,int> p ={1,3};
cout<<"first:"<<p.first<<endl;

pair<int,pair<int,int>>pa={1,{1,2}};
cout<<"Nested pair:"<<pa.first<<" "<<pa.second.second<<endl;

pair<int,int> arr[]={{1,2},{3,4},{5,6}};
cout<<arr[0].first;


}

