#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
    double startTime;     // e.g. 16.28 means 4:28 PM
    int callMinutes;      // length of the call
    int hours, minutes;   // pieces of startTime
    double rate;          // charge per minute
    bool valid = false;
 
    while (!valid)
    {
        cout << "Enter the starting time of the call (HH.MM, e.g. 16.28): ";
        cin >> startTime;
 
        hours = static_cast<int>(startTime);
        minutes = static_cast<int>(round((startTime - hours) * 100));
 
        if (startTime < 0 || hours > 23 || minutes > 59)
        {
            cout << "Invalid time. Hours must be 0-23 and minutes 0-59.\n";
        }
        else
        {
            valid = true;
        }
    }
 
    do
    {
        cout << "Enter the number of minutes of the call: ";
        cin >> callMinutes;
 
        if (callMinutes < 0)
            cout << "The number of minutes cannot be negative.\n";
    } while (callMinutes < 0); 

    int timeInMinutes = hours * 60 + minutes;
 
    if (timeInMinutes < 7 * 60)            // 00:00 - 06:59
        rate = 0.05;
    else if (timeInMinutes <= 19 * 60)     // 07:00 - 19:00
        rate = 0.45;
    else                                   // 19:01 - 23:59
        rate = 0.20;
 
    double charge = rate * callMinutes;
 
    cout << fixed << setprecision(2);
    cout << "Rate per minute: $" << rate << endl;
    cout << "Total charge:    $" << charge << endl;}