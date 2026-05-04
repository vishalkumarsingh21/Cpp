#include <iostream>
using namespace std;

int main() {

    // Nested If-Else Statement Example

    int number;
    cout << "Enter an integer: ";
    cin >> number;

    if (number != 0) { // first condition
        if (number > 0) { // nested if condition
            cout << "The number is positive." << endl;
        } else { // nested else condition
            cout << "The number is negative." << endl;
        }
    } else { // if first condition is false
        cout << "The number is zero." << endl;
    }

    return 0;
}