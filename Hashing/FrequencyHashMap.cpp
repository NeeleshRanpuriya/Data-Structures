#include <bits/stdc++.h>
using namespace std;

int main() {
   
    int arr[25]={2,3,4,5,6,2,2,4,13,23,4,4,2,32,4,34,3,53,23,2,4,54,5,63};
    unordered_map<int, int> hash;

    for(int i=0;i<25;i++){
        hash[arr[i]]++;
    }

    cout<<"Frequency of 2:"<<hash[2]<<endl;
    for(auto i:hash){
        cout<<i.first<<"->"<<i.second;
        cout<<endl;
    }
   
    
}