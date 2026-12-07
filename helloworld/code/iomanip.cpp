#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
double day1 = 1321.87, day2 = 869.26, day3 = 403.77;
double total = day1 + day2 + day3;
cout << fixed << showpoint << setprecision(2);
cout << "Day 1: " << setw(8) << day1 << endl;
cout << "Day 2: " << setw(8) << day2 << endl;
cout << "Day 3: " << setw(8) << day3 << endl;
cout << "Total: " << setw(8) << total << endl;
return 0;
}