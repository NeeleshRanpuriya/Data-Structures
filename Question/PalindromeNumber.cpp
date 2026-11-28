#include <iostream>
using namespace std;
bool palindrome(int n){
    int x=n;
     int count=0;
    int sum=0;
    while(x>0){
        int last=x%10;
        sum=((sum*10)+last);
        x=x/10;
        count++;
    }
    if(sum==n){
        return true;
    }
 return false;
 }

int main()
{
   if (palindrome(1212))
        cout << "Palindrome";
    else
        cout << "Not Palindrome";

    return 0;
}