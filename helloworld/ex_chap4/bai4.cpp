#include <iostream>
using namespace std;

int main() {
    long long number;
    cout << "Enter an integer: ";
    if (!(cin >> number)) {
        cerr << "Invalid input." << endl;
        return 1;
    }

    int hundredsDigit = (number / 100) % 10;
    if (hundredsDigit < 0) {
        hundredsDigit = -hundredsDigit;
    }

    cout << hundredsDigit << endl;
    return 0;
}