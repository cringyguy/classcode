#include  <iostream>
using namespace std;    

int main()
{
    const int MIN_NUMBER = 1;
    const int MAX_NUMBER = 10;

    int num;

    cout << "Number number squared\n";
    cout << "---------------------\n";

    for (num = MIN_NUMBER; num <= MAX_NUMBER; num++)
        cout << num << "       " << num * num << endl;
        return 0;

void triangle();
{
    int rows;
    cout << "Enter the number of rows for the triangle: ";
    cin >> rows;

    for (int i = 1; i <= rows; ++i)
    {
        for (int j = 1; j <= i; ++j)
        {
            cout << "* ";
        }
        cout << endl;
    }
}}