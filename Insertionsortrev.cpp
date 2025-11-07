#include <iostream>
using namespace std;

void insertionSortReverse(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i], j = i - 1;
        while (j >= 0 && arr[j] < key) arr[j + 1] = arr[j--];
        arr[j + 1] = key;
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}

int main() {
    int arr[] = {9, 4, 6, 2, 7}, n = sizeof(arr) / sizeof(arr[0]);
    insertionSortReverse(arr, n);
    printArray(arr, n);
    return 0;
}