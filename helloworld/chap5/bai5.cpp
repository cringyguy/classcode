#include <iostream>
using namespace std;

int main() {
    int n;
    double x;
    cout << "Enter a positive integer n and a positive number x: ";
    cin >> n >> x;

    if (!cin || n <= 0 || x <= 0) {
        cout << "Please enter a positive integer n and a positive number x."
             << endl;
        return 1;
    }

    double sum = 0;
    double term = x;
    int exponent = 1;
    while (exponent <= n) {
        sum += term;
        term *= x;
        ++exponent;
    }

    cout << "S(" << n << ") = " << sum << endl;
    return 0;
}