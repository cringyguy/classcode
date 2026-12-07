#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a positive integer n: ";
    cin >> n;

    unsigned long long factorial = 1;
    int i = 1;
    while (i <= n) {
        factorial *= i;
        ++i;
    }

    cout << n << "! = " << factorial << endl;
    return 0;
}