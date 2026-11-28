#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[7]={1,1,1,1,1,1,8};
    set<int> s;
    for(int i=0;i<7;i++){
        s.insert(arr[i]);
    }
    cout<<s.size();
}