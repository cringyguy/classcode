#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two positive integers: ";
    cin >> a >> b;

    int first = a;
    int second = b;
    while (second != 0) {
        int remainder = first % second;
        first = second;
        second = remainder;
    }

    cout << "The greatest common divisor of " << a << " and " << b
         << " is " << first << "." << endl;
    return 0;
}