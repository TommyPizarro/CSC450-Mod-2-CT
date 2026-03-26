#include <iostream>
#include <string>
using namespace std;

int main() {
    string a, b;

    cout << "Round 1\n";
    cout << "Enter first string: ";
    getline(cin, a);
    cout << "Enter second string: ";
    getline(cin, b);
    cout << "Result: " << a + b << "\n\n";

    cout << "Round 2\n";
    cout << "Enter first string: ";
    getline(cin, a);
    cout << "Enter second string: ";
    getline(cin, b);
    cout << "Result: " << a + b << "\n\n";

    cout << "Round 3\n";
    cout << "Enter first string: ";
    getline(cin, a);
    cout << "Enter second string: ";
    getline(cin, b);
    cout << "Result: " << a + b << "\n\n";

    return 0;
}