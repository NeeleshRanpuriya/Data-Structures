#include <bits/stdc++.h>
using namespace std;

int cnt = 0;

void f() {
    if (cnt == 4)
        return;

    cnt++;
    cout << cnt << " ";
    f();
}

int main() {
    f();
    return 0;
}