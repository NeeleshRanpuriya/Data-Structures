#include <iostream>
#include <cmath>
using namespace std;

bool Armstrong(int n)
{
    int temp = n, digits = 0, sum = 0;

    while (temp)
    {
        digits++;
        temp /= 10;
    }

    temp = n;

    while (temp)
    {
        sum += pow(temp % 10, digits);
        temp /= 10;
    }

    return sum == n;
}

int main()
{
    cout << Armstrong(1634);
}