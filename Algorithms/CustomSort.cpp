#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>

using namespace std;
bool comp(pair<int,int> p1, pair<int,int> p2)
{
    if(p1.second<p2.second) return true;   // Sort by second element
    if(p1.second>p2.second) return false;   // Sort by second element
    if(p1.first>p2.first) return true;  
    return false; // Sort by second element
}
int main()
{
    pair<int, int> a[] = {{1,2}, {2,3}, {3,4}};

    sort(a,a+3,comp);

    vector<int> v;

    v.push_back(2);
    v.push_back(10);
    v.push_back(5);
    v.push_back(0);
    v.push_back(2);
int n=v.size();
    // Sort complete vector
    sort(v.begin(), v.end());

    cout << "Ascending: ";
    for (int x : v)
        cout << x << " ";

    cout << endl;

    // Sort in descending order
    sort(v.begin(), v.end(), greater<int>());

    cout << "Descending: ";
    for (int x : v)
        cout << x << " ";

    cout << endl;
    cout<<n;


int num=7;
int cnt=__builtin_popcount()

    return 0;
}