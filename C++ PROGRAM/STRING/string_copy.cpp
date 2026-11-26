#include <iostream>
#include <string>
using namespace std;

int main() {
    string first;                        // Stores the original string.
    cout << "Enter a string: ";
    getline(cin, first);
    string second = first;               // Copies first into second.
    cout << "Copied string: " << second;
    return 0;
}
