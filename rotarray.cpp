#include <iostream>
using namespace std;

void rotateMatrix(int matrix[][100], int n) {
    // Transpose
    for(int i = 0; i < n; i++) {
        for(int j = i; j < n; j++) {
            swap(matrix[i][j], matrix[j][i]);
        }
    }
    // Reverse each row
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n/2; j++) {
            swap(matrix[i][j], matrix[i][n-j-1]);
        }
    }
}

int main() {
    int n;
    cout << "Enter size of square matrix (n x n): ";
    cin >> n;
    int matrix[100][100];

    cout << "Enter matrix elements:\n";
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            cin >> matrix[i][j];

    rotateMatrix(matrix, n);

    cout << "Rotated Matrix:\n";
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++)
            cout << matrix[i][j] << " ";
        cout << endl;
    }

    return 0;
}
