#include <iostream>
using namespace std;

int main()
{
	int cookies;

	cout << "How many cookies do you want to make? ";
	cin >> cookies;

	double batchScale = cookies / 48.0;

	cout << "Cups of sugar: " << 1.5 * batchScale << endl;
	cout << "Cups of butter: " << 1.0 * batchScale << endl;
	cout << "Cups of flour: " << 2.75 * batchScale << endl;

	return 0;
}
