#include <iostream>
#include <map>
using namespace std;

int main()
{
    map<int, int> m;
    map<int, pair<int, int>> mp;
    map<pair<int, int>, int> mpp;

    m[1] = 2;
    m.insert({2, 4});
    m.emplace(3, 6);

    mp[1] = {10, 20};
    mp[2] = {30, 40};

    mpp[{2, 3}] = 10;
    mpp[{4, 5}] = 20;

    cout << "Map m:\n";
    for (auto it:m)
    {
        cout << it.first << " : " << it.second << endl;
    }

    cout << "\nMap mp:\n";
    for (auto it = mp.begin(); it != mp.end(); it++)
    {
        cout << it->first << " : ";
        cout << it->second.first << " ";
        cout << it->second.second << endl;
    }

    cout << "\nMap mpp:\n";
    for (auto it = mpp.begin(); it != mpp.end(); it++)
    {
        cout << "(" << it->first.first << ", "
             << it->first.second << ") : "
             << it->second << endl;
    }



cout << mpp[{2,3}];





    return 0;
}