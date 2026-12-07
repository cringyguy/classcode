#include <iostream>
using namespace std;

int main() {
    int day, month;
    cout << "Enter a date in 2026 (day month): ";
    if (!(cin >> day >> month)) {
        cerr << "Invalid input." << endl;
        return 1;
    }

    int daysInMonth;
    int daysBeforeMonth;

    switch (month) {
    case 1:
        daysInMonth = 31;
        daysBeforeMonth = 0;
        break;
    case 2:
        daysInMonth = 28;
        daysBeforeMonth = 31;
        break;
    case 3:
        daysInMonth = 31;
        daysBeforeMonth = 59;
        break;
    case 4:
        daysInMonth = 30;
        daysBeforeMonth = 90;
        break;
    case 5:
        daysInMonth = 31;
        daysBeforeMonth = 120;
        break;
    case 6:
        daysInMonth = 30;
        daysBeforeMonth = 151;
        break;
    case 7:
        daysInMonth = 31;
        daysBeforeMonth = 181;
        break;
    case 8:
        daysInMonth = 31;
        daysBeforeMonth = 212;
        break;
    case 9:
        daysInMonth = 30;
        daysBeforeMonth = 243;
        break;
    case 10:
        daysInMonth = 31;
        daysBeforeMonth = 273;
        break;
    case 11:
        daysInMonth = 30;
        daysBeforeMonth = 304;
        break;
    case 12:
        daysInMonth = 31;
        daysBeforeMonth = 334;
        break;
    default:
        cerr << "Invalid month." << endl;
        return 1;
    }

    if (day < 1 || day > daysInMonth) {
        cerr << "Invalid day." << endl;
        return 1;
    }

    int weekday = (4 + daysBeforeMonth + day - 1) % 7;

    switch (weekday) {
    case 0:
        cout << "Sunday" << endl;
        break;
    case 1:
        cout << "Monday" << endl;
        break;
    case 2:
        cout << "Tuesday" << endl;
        break;
    case 3:
        cout << "Wednesday" << endl;
        break;
    case 4:
        cout << "Thursday" << endl;
        break;
    case 5:
        cout << "Friday" << endl;
        break;
    case 6:
        cout << "Saturday" << endl;
        break;
    }

    return 0;
}