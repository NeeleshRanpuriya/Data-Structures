#include<bits/stdc++.h>
using namespace std;

bool array_is_sorted(int *arr,int n){
     for(int i=1;i<n;i++){
    if(arr[i]<arr[i-1]){
        return false;
    }else{
    }
}
return true;
}

int main(){
    int arr[7]={100,99,98,96,95,94,93};
   cout<<array_is_sorted(arr,7);

}