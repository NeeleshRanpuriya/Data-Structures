#include <iostream>
using namespace std;

void leftRotate(int arr[], int n, int k) {
    k = k % n;  

    int temp[k];

    for (int i = 0; i < k; i++) {
        temp[i] = arr[i];
    }
    for (int i = k; i < n; i++) {
        arr[i - k] = arr[i];
    }

    for (int i = 0; i < k; i++) {
        arr[n - k + i] = temp[i];
    }
}
// Optimal Approach:- 2 functions;
void Reverse(int arr[], int start,int end){
    while(start<end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
}
void leftRotate_Optimal(int arr[], int n, int k) {
    k = k % n;  
    Reverse(arr,0,k-1);
    Reverse(arr,k,n-1);
    Reverse(arr,0,n-1);
    
}
int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int arr2[] = {1, 2, 3, 4, 5, 6, 7};
    int n = 7;
    int k = 2;

    leftRotate(arr, n, k);
    cout<<"Brute Force Approach: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout<<endl;
    leftRotate_Optimal(arr2, n, k);
    cout<<"Optimal Approach: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

}