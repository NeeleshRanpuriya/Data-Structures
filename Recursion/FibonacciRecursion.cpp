#include<bits/stdc++.h>
using namespace std;
int fibonachi(int n){
    if(n<=1) return n;
    // if(n==0) return n;
    return fibonachi(n-1)+fibonachi(n-2);
}
int main(){
cout<<fibonachi(7);
}