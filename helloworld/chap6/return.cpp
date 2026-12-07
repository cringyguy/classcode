#include <iostream>
#include <cmath>
using namespace std;


void printSquareRoot(double x)
{
if (x < 0)
{
cout << x << " is negative!\n";
return; // leave the function now
}
cout << "sqrt(" << x << ") = "
<< sqrt(x) << endl;
}
int main()
{
printSquareRoot(25);
printSquareRoot(-9);
printSquareRoot(2);
return 0;
}
