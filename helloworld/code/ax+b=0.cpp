#include <iostream>
using namespace std;

int main() {
    double a, b;
    cout << "Enter the values of a and b: ";
    cin >> a >> b;

    if (a == 0) {
        if (b == 0) {
            cout << "Infinitely many solutions." << endl;
        } else {
            cout << "No solution." << endl;
        }
    } else {
        double x = -b / a;
        cout << "x = " << x << endl;
    }

    return 0;
}