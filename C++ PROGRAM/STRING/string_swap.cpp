#include <iostream>
#include <string>
using namespace std;

int main() {
    string first, second;                // Stores two strings.
    cout << "Enter first string: ";
    getline(cin, first);
    cout << "Enter second string: ";
    getline(cin, second);
    first.swap(second);                  // Exchanges the contents of both strings.
    cout << "First string: " << first << endl;
    cout << "Second string: " << second;
    return 0;
}
