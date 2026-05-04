#include <iostream>
using namespace std;

int main() {

    // creating an array
    int tea_temp[5] = {88, 99, 70, 91, 85};
    cout << "Tea Temperatures are: " << "\n";


    // printing/displaying arrays
    for (int i = 0; i < 5; i++) {
        cout << tea_temp[i] << " degree C" << "\n"; 
    }      // will give perfect output
    
    for (int i = 1; i <= 5; i++) {
        cout << tea_temp[i] << " degree C" << "\n"; 
    }      // will give a garbage value at the end due to incorrect condition of indexing
    
    return 0;
}