#include <iostream>
using namespace std;

int main() {

    // If-Else Statement Example
    
    int number;
    cout << "Enter an integer: ";
    cin >> number;

    if (number > 0) { // first condition
        cout << "The number is positive." << endl;
    } else if (number < 0) { // if first condition is false, check this second condition
        cout << "The number is negative." << endl;
    } else { // if both conditions are false then check this block
        cout << "The number is zero." << endl;
    }

    return 0;
}