#include <iostream>
#include <string>
using namespace std;

int main() {
    string first, second;                // Stores two strings.
    cout << "Enter first string: ";
    getline(cin, first);
    cout << "Enter second string: ";
    getline(cin, second);
    string result = first + second;      // Joins the two strings.
    cout << "Combined string: " << result;
    return 0;
}
