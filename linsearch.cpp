#include <iostream>
using namespace std;

int linearSearch(int arr[], int n, int target) {
    for(int i = 0; i < n; i++) {
        if(arr[i] == target)
            return i; // Return index if found
    }
    return -1; // Not found
}

int main() {
    int n, target;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter target value: ";
    cin >> target;

    int result = linearSearch(arr, n, target);

    if(result != -1)
        cout << "Target found at index " << result << endl;
    else
        cout << "Target not found." << endl;

    return 0;
}
