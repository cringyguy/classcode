#include <iostream>
using namespace std;

char toUpper(char character)
{
    if (character >= 'a' && character <= 'z')
    {
        character = character - ('a' - 'A');
    }
    return character;
}

bool equalsIgnoreCase(const char first[], const char second[])
{
    int index = 0;
    while (first[index] != '\0' && second[index] != '\0')
    {
        if (toUpper(first[index]) != toUpper(second[index]))
        {
            return false;
        }
        index++;
    }
    return first[index] == '\0' && second[index] == '\0';
}

int hoursInMonth(const char month[])
{
    if (equalsIgnoreCase(month, "February"))
    {
        return 672;
    }
    if (equalsIgnoreCase(month, "April") ||
        equalsIgnoreCase(month, "June") ||
        equalsIgnoreCase(month, "September") ||
        equalsIgnoreCase(month, "November"))
    {
        return 720;
    }
    if (equalsIgnoreCase(month, "January") ||
        equalsIgnoreCase(month, "March") ||
        equalsIgnoreCase(month, "May") ||
        equalsIgnoreCase(month, "July") ||
        equalsIgnoreCase(month, "August") ||
        equalsIgnoreCase(month, "October") ||
        equalsIgnoreCase(month, "December"))
    {
        return 744;
    }
    return 0;
}

void printMoney(long long cents)
{
    cout << '$' << cents / 100 << '.';
    if (cents % 100 < 10)
    {
        cout << '0';
    }
    cout << cents % 100;
}

int main()
{
    char package;
    cout << "Which package have you purchased (A, B, or C)? ";
    cin >> package;
    package = toUpper(package);

    while (package != 'A' && package != 'B' && package != 'C')
    {
        cout << "Invalid package. Please enter A, B, or C: ";
        cin >> package;
        package = toUpper(package);
    }

    char month[20];
    int hours;
    do
    {
        cout << "Enter the month by name: ";
        cin.width(20);
        cin >> month;
        hours = hoursInMonth(month);
        if (hours == 0)
        {
            cout << "Invalid month. Please enter a valid month name.\n";
        }
    } while (hours == 0);

    long long minutes;
    long long maximumMinutes = static_cast<long long>(hours) * 60;
    cout << "How many minutes were used (maximum " << maximumMinutes << ")? ";
    while (!(cin >> minutes) || minutes < 0 || minutes > maximumMinutes)
    {
        cout << "Enter a number of minutes from 0 to " << maximumMinutes << ": ";
        cin.clear();
        cin.ignore(10000, '\n');
    }

    long long costA = 3999 + (minutes > 450 ? minutes - 450 : 0) * 45;
    long long costB = 5999 + (minutes > 900 ? minutes - 900 : 0) * 40;
    long long costC = 6999;
    long long totalCents =
        package == 'A' ? costA : package == 'B' ? costB : costC;

    cout << "Total amount due: ";
    printMoney(totalCents);
    cout << '\n';

    if (package == 'A')
    {
        if (costB < costA)
        {
            cout << "You would save ";
            printMoney(costA - costB);
            cout << " with Package B.\n";
        }
        if (costC < costA)
        {
            cout << "You would save ";
            printMoney(costA - costC);
            cout << " with Package C.\n";
        }
    }
    else if (package == 'B' && costC < costB)
    {
        cout << "You would save ";
        printMoney(costB - costC);
        cout << " with Package C.\n";
    }

    return 0;
}