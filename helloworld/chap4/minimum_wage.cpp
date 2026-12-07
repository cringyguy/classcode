#include <iostream>
#include <iomanip>
using namespace std;
int main() {


const double PAY_RATE = 50.0;
const int MIN_HOURS = 5;
double hours;
cout << "How many hours were worked? ";
cin >> hours;
hours = hours < MIN_HOURS ? MIN_HOURS : hours;
cout << fixed << setprecision(2);
cout << "The charges are $" << PAY_RATE * hours << endl;
}
