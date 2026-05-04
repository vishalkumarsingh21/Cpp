#include <iostream>
using namespace std;

int main() {

    bool is_student;
    cout <<  "Are you a student? (Write 1 for Yes and 0 for No) \n";
    cin >> is_student;

    int cups_purchased;
    cout << "How many cups have you purchased? \n";
    cin >> cups_purchased;

    if (is_student == true || cups_purchased > 15) {
        cout << "You get a discount for our tea subscription\n";  
    } else {
        cout << "No discount available\n";
    }

    return 0;
}