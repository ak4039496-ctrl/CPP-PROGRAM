#include <iostream>
#include <string>
using namespace std;

int main() {
    string text;                         // Stores the input string.
    cout << "Enter a string: ";          // Asks the user for input.
    getline(cin, text);                  // Reads the complete line, including spaces.
    cout << "You entered: " << text;     // Displays the entered string.
    return 0;                            // Ends the program.
}
