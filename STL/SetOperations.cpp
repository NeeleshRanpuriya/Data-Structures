#include<iostream>
#include<vector>
#include<list>
#include<queue>
#include<set>
using namespace std;
int main(){
set<int> st;
st.insert(1);
st.insert(2);
st.emplace(7);

auto it=st.find(7);
cout<<st.count(100);

auto it1=st.find(2);
auto it2=st.find(3);
st.erase(it1,it2);

}

