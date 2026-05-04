#include <iostream>
using namespace std;

int main() {

    int stock, teaType;
    const int VALID_MASK = 1 | 2 | 4; // Valid stock values: 1, 2, 4

    cout << "Enter stock value: \n";
    cin >> stock;
    
    // Validate input
    if (stock & ~VALID_MASK) {
        cout << "Invalid stock value!" << endl;
        return 1;
    }

    cout << "Enter tea type to check (1-Green, 2-Black, 4-Oolong): \n";
    cin >> teaType;

    // Check if the tea type is in stock
    if (stock & teaType) {
        cout << "This tea is in stock." << "\n";
    } else {
        cout << "This tea is NOT in stock." << "\n";
    }

    return 0;
}