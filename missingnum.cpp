#include <iostream>
using namespace std;

int findMissing(int arr[], int n) {
    int total = 100 * (100 + 1) / 2;
    int sum = 0;
    for(int i = 0; i < n; i++)
        sum += arr[i];
    return total - sum;
}

int main() {
    int arr[99];
    cout << "Enter 99 numbers between 1 to 100 (with one missing): ";
    for(int i = 0; i < 99; i++)
        cin >> arr[i];

    int missing = findMissing(arr, 99);
    cout << "Missing number is: " << missing << endl;

    return 0;
}
