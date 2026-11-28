#include <bits/stdc++.h>
using namespace std;
// Parameter Way
int sumition(int i, int sum){
   if(i<1){
    cout<<sum;
    return 0;
   }
    sumition(i-1,i+sum);

}
// Functional Sunction
int sum1(int n){
    // int sum=0;
    if(n==1){
        return 1;
    }
    return n*sum1(n-1);
}

int main() {
    sumition(3,0);
    cout<<sum1(5);
}