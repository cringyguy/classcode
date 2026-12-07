#include <iostream>
#include <string>
using namespace std;

int main() {
    int number;
    cout << "Enter a two-digit integer (10-99): ";
    if (!(cin >> number) || number < 10 || number > 99) {
        cerr << "Invalid input. Enter an integer from 10 to 99." << endl;
        return 1;
    }

    const string digits[] = {
        "khong", "mot", "hai", "ba", "bon",
        "nam", "sau", "bay", "tam", "chin"
    };

    int tens = number / 10;
    int ones = number % 10;
    string words = tens == 1 ? "muoi" : digits[tens] + " muoi";

    if (ones == 1 && tens > 1) {
        words += " mot";
    } else if (ones == 4 && tens > 1) {
        words += " tu";
    } else if (ones == 5) {
        words += " lam";
    } else if (ones != 0) {
        words += " " + digits[ones];
    }

    cout << words << endl;
    return 0;
}