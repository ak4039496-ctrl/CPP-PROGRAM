#include <iostream>
#include <string>
using namespace std;

int main() {
    string first, second;                // Stores two strings.
    cout << "Enter first string: ";
    getline(cin, first);
    cout << "Enter second string: ";
    getline(cin, second);
    if (first == second)                 // Checks whether both strings are equal.
        cout << "Strings are equal";
    else
        cout << "Strings are not equal";
    return 0;
}
