#include <bits/stdc++.h>
using namespace std;
int findDiff(int *arr,int n){
    int count=0;
    int highest = *max_element(arr, arr + n);
    // for(int i=0;i<n;i++){
    //     if(arr[i]>highest){
    //         highest=arr[i];
    //     }
    // }
    int hash[highest+1]={0};
    for(int i=0;i<n;i++){
        hash[arr[i]]++;
    }

    for(int i=0;i<=highest;i++){
        if(hash[i]==1){
            count++;
        }
    }
    return count;

}

int findDiff_usingMap(int *arr,int n){
    int count=0;
    int highest = *max_element(arr, arr + n);
    vector<int> m(highest + 1, 0);
    for(int i=0;i<n;i++){
        m[arr[i]]++;
    }
    for(auto i:m){
        if((m[i])==1) count++;
    }
    return count;

}
int main(){
    int count=0;
    int arr[12]={7,8,4,5,4,1,1,7,7,2,5,6};

    cout<<findDiff(arr,12)<<endl;
    cout<<findDiff_usingMap(arr,12);
    // int hash[12]={0};
    // for(int i=0;i<11;i++){
    //     hash[arr[i]]++;
    // }

    // for(int i=0;i<12;i++){
    //     if(hash[i]==1){
    //         count++;
    //     }
    // }
    // cout<<count;
}