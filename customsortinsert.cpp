#include <iostream>
#include <algorithm>
using namespace std;

void customSort(int arr[], int n) {
    int mid = n / 2;
    sort(arr, arr + mid);
    sort(arr + mid, arr + n, greater<int>());
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}

int main() {
    int arr[] = {10, 3, 5, 8, 2, 9, 6, 1}, n = sizeof(arr) / sizeof(arr[0]);
    customSort(arr, n);
    printArray(arr, n);
    return 0;
}
