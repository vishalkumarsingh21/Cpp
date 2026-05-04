#include <iostream>
#include <string>
using namespace std;

int main() {

    // continue statement is used to skip the current iteration of the loop

    for (int i = 1; i <= 10; i++) {     // loop from 1 to 10
        if (i % 2 == 0) {
            continue;                   // skip the current iteration if the number is even
        }
        cout << i << " ";               // print the odd numbers
    } 

    return 0;
}