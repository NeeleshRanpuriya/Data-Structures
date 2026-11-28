#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[7]={1,2,3,4,5,7,8};
    int max=arr[0];
    int max2=-1;
    for(int i=0;i<7;i++){
        if(arr[i]>max){
           max=arr[i];
        }
    }
    cout<<max<<endl;

// 2nd Largest Element of an array

int Max2= -1;

    for(int i=0;i<7;i++){
        if((arr[i]>Max2)&&arr[i]!=max){
            Max2=arr[i];
        }
    }

    cout<<Max2;


// Optimal Solution

    for(int i=0;i<7;i++){
        if(arr[i]>max){
            max2=max;
            max=arr[i];
            
        }else if((arr[i]<max) && (arr[i]>max2) ){
            max2=arr[i];
        }
    }
    cout<<max2;

}