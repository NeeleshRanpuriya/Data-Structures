#include <bits/stdc++.h>
using namespace std;
int main() {
    map<int,int>m(12,0);
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];

    cout << "Enter " << n << " elements (0 to 12): ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Precomputation
    int hash[13] = {0};

    for (int i = 0; i < n; i++) {
        hash[arr[i]]++;
    }

    cout << "\nFrequency array created successfully.\n";

    int q;
    cout << "\nEnter number of queries: ";
    cin >> q;

    while (q--) {
        int number;

        cout << "\nEnter number to find frequency: ";
        cin >> number;

        cout << "Frequency of " << number << " = "
             << hash[number] << endl;
    }

    return 0;
}