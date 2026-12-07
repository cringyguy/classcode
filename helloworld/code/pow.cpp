#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int y1 = 1, y2 = 7, x1 = 2, x2 = 6 ;
    double m ;
    m =static_cast<double>(y2 - y1) / (x2 - x1) ;
    cout << "The slope of the line is " << m << endl ;

    char ch = 'C';
    cout << ch << " is "
         << static_cast<int>(ch) ;
    
    int books, months;
    double perMonth;

    cout << "How many books do you plan to read ? ";
    cin >> books ;
    cout << "How many months will it take you to read them ? ";
    cin >> months ;
    perMonth = static_cast<double>(books) / months ;
    cout << "You will need to read " << perMonth << " books per month.\n" ;
    return 0;
    
}
    