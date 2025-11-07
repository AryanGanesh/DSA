#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double a, b, c;
    
    // Input coefficients from user
    cout << "Enter coefficients a, b, and c: ";
    cin >> a >> b >> c;

    // Calculate discriminant
    double discriminant = b * b - 4 * a * c;

    // Check the nature of the roots
    if (discriminant > 0) {
        // Two distinct real roots
        double root1 = (-b + sqrt(discriminant)) / (2 * a);
        double root2 = (-b - sqrt(discriminant)) / (2 * a);
        cout << "Root 1 = " << root1 << endl;
        cout << "Root 2 = " << root2 << endl;
    }
    else if (discriminant == 0) {
        // One real repeated root
        double root = -b / (2 * a);
        cout << "Root = " << root << " (Repeated root)" << endl;
    }
    else {
        // No real roots
        cout << "No real roots exist." << endl;
    }

    return 0;
}
