#include <iostream>
#include <string>
using namespace std;

int main() {
    string text;                         // Stores the input string.
    cout << "Enter a string: ";
    getline(cin, text);
    for (int i = static_cast<int>(text.length()) - 1; i >= 0; i--) // Visits characters from last to first.
        cout << text[i];                 // Prints the current character.
    return 0;
}
