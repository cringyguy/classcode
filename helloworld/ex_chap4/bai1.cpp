#include <iostream>
using namespace std;

int main() {
    double a, b;
    char operation;

    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Enter an operator (+, -, *, /): ";
    cin >> operation;

    switch (operation) {
    case '+':
        cout << a + b << endl;
        break;
    case '-':
        cout << a - b << endl;
        break;
    case '*':
        cout << a * b << endl;
        break;
    case '/':
        if (b == 0) {
            cout << "Error: division by zero." << endl;
        } else {
            cout << a / b << endl;
        }
        break;
    default:
        cout << "Error: invalid operator." << endl;
    }

    return 0;
}