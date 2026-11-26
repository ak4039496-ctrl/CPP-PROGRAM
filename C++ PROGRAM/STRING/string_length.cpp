#include <iostream>
#include <string>
using namespace std;

int main() {
    string text;                         // Stores the input string.
    cout << "Enter a string: ";
    getline(cin, text);                  // Reads the complete line.
    cout << "Length = " << text.length();// length() returns the number of characters.
    return 0;
}
