#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    double a, b, c;
    cout << "Enter three numbers: ";
    if (!(cin >> a >> b >> c)) {
        cerr << "Invalid input." << endl;
        return 1;
    }

    if (a > b) swap(a, b);
    if (b > c) swap(b, c);
    if (a > b) swap(a, b);

    cout << "Ascending order: " << a << " " << b << " " << c << endl;
    return 0;
}