#include  <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream infile;
    infile.open("text.txt");
    if (!infile)
    {
        cout << "Error opening file." << endl;
        return 1;
    }   
    cout << "file opened successfully." << endl;
}