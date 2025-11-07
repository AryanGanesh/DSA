#include <iostream>
using namespace std;

void mergeArrays(int arr1[], int n1, int arr2[], int n2, int merged[]) {
    int i = 0, j = 0, k = 0;
    while (i < n1 && j < n2) merged[k++] = (arr1[i] < arr2[j]) ? arr1[i++] : arr2[j++];
    while (i < n1) merged[k++] = arr1[i++];
    while (j < n2) merged[k++] = arr2[j++];
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}

int main() {
    int arrA[] = {1, 3, 5}, arrB[] = {2, 4, 6}, merged[6];
    mergeArrays(arrA, 3, arrB, 3, merged);
    printArray(merged, 6);
    return 0;
}
