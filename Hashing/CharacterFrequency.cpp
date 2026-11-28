#include <bits/stdc++.h>
using namespace std;
int main(){
    string s="neelesh";
    int hash[256]={0};
    for(int i=0;i<s.size();i++){
       hash[s[i]-'a']++;
    }
    int q=2;
    while(q--){
        char c;
        cin>>c;
        cout<<hash[c-'a'];
    }

    
}