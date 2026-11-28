#include <bits/stdc++.h>
using namespace std;

void print_name(int i, int n) {
    if (i > n)
        return;

    cout << "Raj ";
    print_name(i + 1, n);
}

void counting(int i) {
    if (i < 1)
        return;

    cout << i << " ";
    counting(i - 1);
}
void counting_without_subtraction(int i, int n) {
    if (i>n)
        return;

        counting_without_subtraction(i + 1, n);
        cout << i << " ";
}

void counting_without_addition(int i) {
    if (i < 1)
        return;

    counting_without_addition(i - 1);
    cout << i << " ";
}

int main() {
    print_name(1, 5);
    cout << endl;

    counting(15);
    cout << endl;

    counting_without_addition(4);
    cout << endl;

    counting_without_subtraction(1,4);

    return 0;
}