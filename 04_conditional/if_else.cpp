#include <iostream>
using namespace std;
int main() {
    
    // If-Else Statement Example

    int number;
    cout << "Enter an integer: ";           
    cin >> number;

    if (number % 2 == 0) { // if condition is true, execute this block
        cout << "The number is even." << endl;
    } else { // if the condition is false, execute this block
        cout << "The number is odd." << endl;
    }

    //else statement cannot be used alone without if statement

    return 0;
}