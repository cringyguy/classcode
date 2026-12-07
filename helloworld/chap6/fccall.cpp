#include <iostream>
using namespace std;

void displayMessage() {
    cout << "Hello from the displayMessage function!" << endl;
}

int main(){
    cout << "Hello from the main function!" << endl;
    displayMessage();
    cout << "Back in the main function!" << endl;
    return 0;

}