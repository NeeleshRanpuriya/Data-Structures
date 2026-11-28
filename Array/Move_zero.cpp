#include <bits/stdc++.h>
using namespace std;

int main() {
    int arr[10] = {1, 2, 0, 0, 3, 4, 2, 0, 0, 5};

    int n = 10;


//     for (int i = 0; i < n - 1; i++) {
//         int minIndex = i;
//         for (int j = i + 1; j < n; j++) {
//             if (arr[j] < arr[minIndex]) {
//                 minIndex = j;
//             }
//         }
//         swap(arr[i], arr[minIndex]);
//     }
//     int start=0;
//     int end=10-1;
//   while(start<end){
//        swap(arr[start],arr[end]);
//        start++;
//        end--;
//   }


int temp[10];
int j=0;
for (int i = 0; i < n; i++) {
        if (arr[i] != 0) {
            temp[j] = arr[i];
            j++;
        }
    }

  for(int i=0;i<6;i++){
    cout<<temp[i]<<" ";
  }

    return 0;
}