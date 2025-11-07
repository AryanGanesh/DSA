#include <iostream>

using namespace std;

void countingSort(int arr[], int n, int k) {
    int count[k + 1] = {0};
    int output[n];

    for (int i = 0; i < n; i++) count[arr[i]]++;

    for (int i = 1; i <= k; i++) count[i] += count[i - 1];

    for (int i = n - 1; i >= 0; i--) {
        output[count[arr[i]] - 1] = arr[i];
        count[arr[i]]--;
    }

    for (int i = 0; i < n; i++) arr[i] = output[i];
}

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " non-negative integers: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    int k = arr[0];
    for (int i = 1; i < n; i++) if (arr[i] > k) k = arr[i];

    countingSort(arr, n, k);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;

    return 0;
}
