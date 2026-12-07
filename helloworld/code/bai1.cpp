#include <iostream>
using namespace std;

int main()
{
	double gallons;
	double miles;

	cout << "Enter the number of gallons the car can hold: ";
	cin >> gallons;
	cout << "Enter the number of miles it can travel on a full tank: ";
	cin >> miles;

	if (gallons <= 0)
	{
		cout << "The number of gallons must be greater than zero." << endl;
		return 1;
	}

	cout << "Miles per gallon: " << miles / gallons << endl;
	return 0;
}   