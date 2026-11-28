#include<iostream>
#include<vector>
#include<list>
using namespace std;
int main(){
list<int> l;
l.push_back(2);
l.emplace_back(4);

l.push_front(2);
l.emplace_front(4);

for(auto it:l){
    cout<<it;
}

cout<<l.front();

}

