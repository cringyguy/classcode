#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a positive integer n: ";
    cin >> n;

    bool isPrime = n >= 2;
    int divisor = 2;
    while (isPrime && divisor <=n /  divisor) {
        if (n % divisor == 0) {
            isPrime = false;
        }
        ++divisor;
    }

    if (isPrime) {
        cout << n << " is a prime number." << endl;
    } else {
        cout << n << " is not a prime number." << endl;
    }

    return 0;
}