#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
void e19()
{
    cout << "Please enter your wave length in form of scientific notation (e.g. 1.23e-4) in meter unit: ";
    double wavelength;
    cin >> wavelength;
    if (wavelength > 1e-2)
    {
        cout << "This is a radio wave." << endl;
    }
    else if (wavelength > 1e-3)
    {
        cout << "This is a microwave." << endl;
    }
    else if (wavelength > 7e-7)
    {
        cout << "This is an infrared wave." << endl;
    }
    else if (wavelength > 4e-7)
    {
        cout << "This is a visible light wave." << endl;
    }
    else if (wavelength > 1e-8)
    {
        cout << "This is an ultraviolet wave." << endl;
    }
    else if (wavelength > 1e-11)
    {
        cout << "This is an X-ray wave." << endl;
    }
    else
    {
        cout << "This is a gamma ray." << endl;
    }
}
void e20()
{
    cout << "Please enter your medium that sound wave will travel through \n1: air\n2: water\n3: steel\n";
    int medium;
    cin >> medium;
    cout << "Please enter the distance that sound wave will travel (in feet): ";
    double distance;
    cin >> distance;
    if (distance < 0)
    {
        cout << "Invalid distance!" << endl;
        return;
    }
    switch (medium)
    {
    case 1:
        cout << "The speed of sound in air is 1,100 feet/s." << endl;
        cout << "The time taken for sound to travel " << distance << " feet in air is: " << distance / 1100 << " seconds." << endl;
        break;
    case 2:
        cout << "The speed of sound in water is 4900 feet/s." << endl;
        cout << "The time taken for sound to travel " << distance << " feet in water is: " << distance / 4900 << " seconds." << endl;
        break;
    case 3:
        cout << "The speed of sound in steel is 16400 feet/s." << endl;
        cout << "The time taken for sound to travel " << distance << " feet in steel is: " << distance / 16400 << " seconds." << endl;
        break;
    default:
        cout << "Invalid medium!" << endl;
        break;
    }
}
void e21()
{
    cout << "Please select your medium that sound will travel through:\nCarbon dioxide (1)\nAir (2)\nHelium (3)\nHydrogen (4)\n";
    int medium;
    cin >> medium;
    cout << "Please enter the time that sound will travel (in seconds): ";
    double time;
    cin >> time;
    if (time < 0 && time > 30)
    {
        cout << "Invalid time!" << endl;
        return;
    }
    switch (medium)
    {
    case 1:
        cout << "The speed of sound in Carbon dioxide is 258.0 m/s." << endl;
        cout << "The distance that sound will travel in Carbon dioxide in " << time << " seconds is: " << 258.0 * time << " meters." << endl;
        break;
    case 2:
        cout << "The speed of sound in Air is 331.5 m/s." << endl;
        cout << "The distance that sound will travel in Air in " << time << " seconds is: " << 331.5 * time << " meters." << endl;
        break;
    case 3:
        cout << "The speed of sound in Helium is 972.0 m/s." << endl;
        cout << "The distance that sound will travel in Helium in " << time << " seconds is: " << 972.0 * time << " meters." << endl;
        break;
    case 4:
        cout << "The speed of sound in Hydrogen is 1,270.0 m/s." << endl;
        cout << "The distance that sound will travel in Hydrogen in " << time << " seconds is: " << 1270.0 * time << " meters." << endl;
        break;
    default:
        cout << "Invalid medium!" << endl;
        break;
    }
}
/*

 Substance  Freezing Point (°F)  Boiling Point (°F)
 Ethyl alcohol  -173  172
 Mercury  -38  676
 Oxygen  -362  -306
 Water  32  212

 */
void e22()
{
    cout << "Please enter the temperature in Fahrenheit: ";
    double fahrenheit;
    cin >> fahrenheit;
    if (fahrenheit < -362)
    {
        cout << "Freezed substance: Ethylene glycol\nMercury\nOxygen\nWater" << endl;
    }
    else if (fahrenheit < -173)
    {
        cout << "Freezed substance: Mercury\nEthylene glycol\nWater" << endl;
    }
    else if (fahrenheit < -38)
    {
        cout << "Freezed substance: Mercury\nWater" << endl;
    }
    else if (fahrenheit < 32)
    {
        cout << "Freezed substance: Water" << endl;
    }
    else
    {
        cout << "No substance is freezed." << endl;
    }
    if (fahrenheit > 676)
    {
        cout << "Boiled substance: Ethylene glycol\nMercury\nOxygen\nWater" << endl;
    }
    else if (fahrenheit > 172)
    {
        cout << "Boiled substance: Ethylene glycol\nWater\nOxygen" << endl;
    }
    else if (fahrenheit > 212)
    {
        cout << "Boiled substance: Water\nOxygen" << endl;
    }
    else if (fahrenheit > -306)
    {
        cout << "Boiled substance: Oxygen" << endl;
    }
    else
    {
        cout << "No substance is boiled." << endl;
    }
}
void e23()
{
    cout << "Geometry Calculator\n\t1. Calculate the Area of a Circle\n\t2. Calculate the Area of a Rectangle\n\t3. Calculate the Area of a Triangle\n\t4. Quit\n\tEnter your choice(1 - 4) : " << endl;
    int choice;
    cin >> choice;
    switch (choice)
    {
    case 1:
        cout << "Please enter the radius of the circle: ";
        double radius;
        cin >> radius;
        if (radius < 0)
        {
            cout << "Invalid radius!" << endl;
            return;
        }
        cout << "The area of the circle is: " << 3.14159 * radius * radius << endl;
        break;
    case 2:
        cout << "Please enter the length of the rectangle: ";
        double length;
        cin >> length;
        cout << "Please enter the width of the rectangle: ";
        double width;
        cin >> width;
        if (length < 0 || width < 0)
        {
            cout << "Invalid length or width!" << endl;
            return;
        }
        cout << "The area of the rectangle is: " << length * width << endl;
        break;
    case 3:
        cout << "Please enter the base of the triangle: ";
        double base;
        cin >> base;
        cout << "Please enter the height of the triangle: ";
        double height;
        cin >> height;
        if (base < 0 || height < 0)
        {
            cout << "Invalid base or height!" << endl;
            return;
        }
        cout << "The area of the triangle is: " << 0.5 * base * height << endl;
        break;
    case 4:
        cout << "Exiting the program." << endl;
        break;
    default:
        cout << "Invalid choice!" << endl;
        break;
    }
}
void e24()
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
    cout << "Total charge:    $" << charge << endl;
 
}
void e25()
{
        char package;
    cout << "Which package have you purchased (A, B, or C)? ";
    cin >> package;

    while (package != 'A' && package != 'B' && package != 'C')
    {
        cout << "Invalid package. Please enter A, B, or C: ";
        cin >> package;
    }

    int minutes;
    cout << "How many minutes were used? ";
    cin >> minutes;

    int totalCents;
    if (package == 'A')
    {
        totalCents = 3999 + (minutes > 450 ? minutes - 450 : 0) * 45;
    }
    else if (package == 'B')
    {
        totalCents = 5999 + (minutes > 900 ? minutes - 900 : 0) * 40;
    }
    else
    {
        totalCents = 6999;
    }
    cout << "Total amount due: $" << totalCents / 100 << '.';
    if (totalCents % 100 < 10)
    {
        cout << '0';
    }
    cout << totalCents % 100 << '\n';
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
void e26()
{       char package;
    cout << "Which package have you purchased (A, B, or C)? ";
    cin >> package;

    while (package != 'A' && package != 'B' && package != 'C')
    {
        cout << "Invalid package. Please enter A, B, or C: ";
        cin >> package;
    }

    long long minutes;
    cout << "How many minutes were used? ";
    cin >> minutes;

    long long costA = 3999 + (minutes > 450 ? minutes - 450 : 0) * 45;
    long long costB = 5999 + (minutes > 900 ? minutes - 900 : 0) * 40;
    long long costC = 6999;
    long long totalCents;

    if (package == 'A')
    {
        totalCents = costA;
    }
    else if (package == 'B')
    {
        totalCents = costB;
    }
    else
    {
        totalCents = costC;
    }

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
}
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
void e27()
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

    long long maximumMinutes = static_cast<long long>(hours) * 60;
    long long minutes;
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
    long long totalCents;

    if (package == 'A')
    {
        totalCents = costA;
    }
    else if (package == 'B')
    {
        totalCents = costB;
    }
    else
    {
        totalCents = costC;
    }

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
}
void ae1()
{
}
void ae2()
{
}
void ae3()
{
}
void ae4()
{
}
void ae5()
{
}