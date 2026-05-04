#include <iostream>
using namespace std;

int main() {

    // while loop repeats a block of code as long as a specified condition is true

    int count = 1;                             // Initialize count to 1
    while (count <= 5) {                       // Loop will run as long as it satisfies this condition
        cout << "Count is: " << count << endl; // Print the current value of count
        count++;                               // Increment count by 1
    }                                          // End of while loop

    return 0; 
}