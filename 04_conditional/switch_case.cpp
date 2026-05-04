#include <iostream>
using namespace std;

int main() {

    // switch case statement to demonstrate its usage
    int day; 
    cout << "Enter a number (1-7) to get the corresponding day of the week: \n";
    cin >> day;

    switch (day) { // switch statement starts here

        case 1: // case label for value 1
            cout << "Monday\n"; 
            break; // break statement to exit the switch after executing case 1

        case 2: // case label for value 2
            cout << "Tuesday\n";
            break; // break statement to exit the switch after executing case 2

        case 3: // case label for value 3
            cout << "Wednesday\n";
            break; // break statement to exit the switch after executing case 3

        case 4: // case label for value 4
            cout << "Thursday\n";
            break; // break statement to exit the switch after executing case 4

        case 5: // case label for value 5
            cout << "Friday\n";
            break; // break statement to exit the switch after executing case 5

        case 6: // case label for value 6
            cout << "Saturday\n";
            break; // break statement to exit the switch after executing case 6

        case 7: // case label for value 7
            cout << "Sunday\n";
            break; // break statement to exit the switch after executing case 7

        default: // default case if none of the above cases match
            cout << "Invalid input! Please enter a number between 1 and 7.\n";
            break; 
            // No need for a break after default case   

    } // switch statement ends here

    // 1,2,3.. are integer literals used in case labels, which must be constant expressions.
    // Cases is not necesssarily be numeric, it can also be character or enum types.
    // Switch case is generally more efficient than multiple if-else statements for discrete values.
    // Each case label must be unique within the same switch statement.
    // The switch expression is evaluated once, and control jumps to the matching case label.
    // Omitting break statements can lead to fall-through behavior, where multiple cases are executed.
    // The default case is optional and can appear anywhere within the switch statement.

    return 0;
}