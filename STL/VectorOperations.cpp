#include<iostream>
#include<vector>
using namespace std;
int main(){
vector<int> v;
v.push_back(2);
v.emplace_back(3);

vector<pair<int,int>> vec;
vec.push_back({1,2});
vec.emplace_back(1,2);

vector<int> v(5,100);
vector<int> v(5);

vector<int> v2(v); 

// Iterator

vector<int>::iterator it=v.end();
it--;
cout<<*(it)<<" ";

it+=2;

vector<int>::iterator my =v.end();
vector<int>::iterator my =v.rend();
vector<int>::iterator my =v.rbegin();

cout<<v[0]; 
cout<<v.back();
cout<<v.front();

for(vector<int>::iterator it;it!=v.end();it++){
    cout<<*(it);
}

for(auto it=v.begin();it!=v.end();it++){
    cout<<*(it);
}

for(auto it:v){
    cout<<it;
}

// Erase

v.erase(v.begin());
v.erase(v.begin()+1,v.begin()+4);


// Insert Function

vector<int> vect(2,100);

v.insert(v.begin(),300);
v.insert(v.begin()+1,2,10);

vector<int> copy(2,50);




}

