#include <iostream>
using namespace std;
// Function prototypes
void printHeading();
int sum(int, int);
int main()
{
printHeading();
cout << sum(3, 4);
return 0;
}
void printHeading()
{
    cout << "This program calculates the sum of two numbers." << endl;
}   