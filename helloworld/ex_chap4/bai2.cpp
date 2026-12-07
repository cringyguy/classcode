#include <iostream>
using namespace std;

int main() {
    double a, b, c, d;

    cout << "Enter four numbers: ";
    if (!(cin >> a >> b >> c >> d)) {
        cerr << "Invalid input." << endl;
        return 1;
    }

    double maxAB = a > b ? a : b;
    double maxCD = c > d ? c : d;
    double maximum = maxAB > maxCD ? maxAB : maxCD;

    cout << "Maximum: " << maximum << endl;
    return 0;
}