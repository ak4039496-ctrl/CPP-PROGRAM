#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string text;                         // Stores the input string.
    cout << "Enter an uppercase string: ";
    getline(cin, text);
    for (char &ch : text)                // Visits every character.
        ch = static_cast<char>(tolower(static_cast<unsigned char>(ch))); // Converts it to lowercase.
    cout << "Lowercase: " << text;
    return 0;
}
