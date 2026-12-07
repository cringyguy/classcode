#include <iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter a letter : ";
    cin >> ch;
    if (ch >= 'a' && ch <= 'z') 
        ch = ch - 'a' + 'A';
    cout << "Uppercase letter : " << ch << endl;

}