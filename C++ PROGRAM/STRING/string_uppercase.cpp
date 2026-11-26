#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string text;                         // Stores the input string.
    cout << "Enter a string: ";
    getline(cin, text);
    for (char &ch : text)                // Visits each character by reference.
        ch = static_cast<char>(toupper(static_cast<unsigned char>(ch))); // Converts it to uppercase.
    cout << "Uppercase: " << text;
    return 0;
}
