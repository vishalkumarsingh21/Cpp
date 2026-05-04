#include <iostream>
#include <string>
using namespace std;

int main() {

    // break statement is used to exit from the loop when a certain condition is met.
    
    string exit_command;

    while (true) {                                  // true creates an infinite loop
        cout << "Type 'exit' to break the loop: ";
        getline(cin, exit_command);

        if (exit_command == "exit") {               // Check for exit condition
            break;                                  // If true, breaks and exit the infinite loop
        }

        cout << "You typed " << exit_command << ", try again" << "\n";
    }                                               // End of while loop
        
    cout << "Exited the loop successfuly." << "\n";  
    // End of infinite loop

    return 0;
}

