#include <bits/stdc++.h>
using namespace std;

void reverse(int *arr,int start,int end){
    if(start>end/2) return ;
    swap(arr[start],arr[end-start-1]);
    reverse(arr,start+1,end);
}

// int i=0;
// void rev(int *arr,int n){
//     if(i>n/2) return ;
//     swap(arr[i],arr[n-i-1]);
//     i++;
//     rev(arr,n);

// }

int main() {
    int arr[5]={1,2,3,4,5};
    reverse(arr,0,5);
    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }

}