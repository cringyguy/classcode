#include<iostream>
#include<cmath>
using namespace std;

int main()
{
    double a, b, c;
    cout << "Enter the coefficients a, b and c: ";
    cin >> a >> b >> c;

    if (a == 0)
    {
        if (b == 0)
        {
            if (c == 0)
                cout << "The equation has infinitely many solutions." << endl;
            else
                cout << "The equation has no solution." << endl;
        }
        else
        {
            double x = -c / b;
            cout << "The solution is x = " << x << endl;
        }
    }
    else
    {
        double discriminant = b * b - 4 * a * c;

        if (discriminant > 0)
        {
            double x1 = (-b + sqrt(discriminant)) / (2 * a);
            double x2 = (-b - sqrt(discriminant)) / (2 * a);
            cout << "The equation has two distinct real roots: x1 = " << x1 << ", x2 = " << x2 << endl;
        }
        else if (discriminant == 0)
        {
            double x = -b / (2 * a);
            cout << "The equation has one real root: x = " << x << endl;
        }
        else
        {
            cout << "The equation has no real roots." << endl;
        }
    }

    return 0;
}