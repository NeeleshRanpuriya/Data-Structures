#include<iostream>
#include<vector>
#include<list>
#include<stack>
using namespace std;
int main(){
stack<int> s;
s.push(1);
s.push(2);
s.push(3);
s.emplace(4);

cout<<s.top()<<endl;
cout<<s.size()<<endl;
cout<<s.empty()<<endl;
// cout<<s.size()<<endl;

stack<int> st1,st2;
st1.swap(st2);
}

