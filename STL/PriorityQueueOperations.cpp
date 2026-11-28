#include<iostream>
#include<vector>
#include<list>
#include<queue>
// #include<priority_queue>
using namespace std;
int main(){
priority_queue<int> p;
p.push(2);
p.push(5);
p.push(10); //{10,5,2}

cout<<p.top(); //10

// MIN heap

priority_queue<int,vector<int>,greater<int>> pq;
pq.push(4);
pq.push(2);
pq.push(10); //{2,5,10}
cout<<pq.top(); //2

}

