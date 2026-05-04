#include <iostream>
using namespace std;

int main() {

    int choice;
    double prize;

    cout << "Select your tea type:\n";
    cout << "1. Green Tea\n";
    cout << "2. Black Tea\n";       
    cout << "3. Herbal Tea\n";
    cout << "Enter your choice (1-3): \n";
    cin >> choice;

    switch (choice) {
        
        case 1:
            prize = 2.0;
            cout << "You selected Green Tea. Price: $" << prize << "\n";
            break;
        case 2:
            prize = 3.0;
            cout << "You selected Black Tea. Price: $" << prize << "\n";
            break;
        case 3:
            prize = 4.0;
            cout << "You selected Herbal Tea. Price: $" << prize << "\n";  
            break;
        default:
            cout << "Invalid choice! Please select a valid tea type (1-3). \n";
            break;
    }

    return 0;
}