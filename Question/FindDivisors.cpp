#include <iostream>
#include <cmath>
#include<vector>
#include <algorithm>
#include <functional>
using namespace std;

void Divisors(int n){
    vector<int> v;
  for(int i=1;i<=sqrt(n);i++){
    if(n%i==0){
        v.push_back(i);
        if((n/i)!=i){
            v.push_back(n/i);
        }
    }
}
sort(v.begin(),v.end());
  cout << "Divisors are: ";
    for (auto it : v)
        cout << it << " ";
}

int main()
{
     Divisors(36);

}