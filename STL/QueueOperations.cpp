#include<iostream>
#include<vector>
#include<list>
#include<queue>
using namespace std;
int main(){
queue<int> q;
q.push(2);
q.push(3);
q.push(5);
q.emplace(4);
cout<<q.back();
cout<<q.front();
q.pop();
cout<<q.back();
cout<<q.front();

}

