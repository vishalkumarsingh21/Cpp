#include <iostream>
using namespace std;

int main() {

    // for loop is used when the number of iterations is known

    int i = 100; // initialization outside the loop

    for (int i = 1; i <= 5; i++) {      // 3 parts: initialization, condition, increment/decrement
        cout << "digit " << i << "\n";  // body of the loop
    }                                   // loop ends here


    cout << "Loop ended!" << "\n"; // executed after the loop ends
    
    cout << "Value of i after loop: " << i << "\n"; 
    //value of i remains unchanged as the loop variable is local to the loop
    // the i inside the loop is different from the i outside the loop

    return 0;
}