#include <iostream>
using namespace std;

int main() {

    // do-while loop to ensure the loop runs at least once

    int number;
    do {                                        // loop body
        cout << "Enter a positive number: ";
        cin >> number;
    } while (number <= 0);                      // loop condition

    return 0;
}