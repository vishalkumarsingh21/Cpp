#include <iostream>
using namespace std;

int main() {

    // 2D arrays
    // first[] is rows and second[] is columns
    int tea_sales[3][7] = { 
        {50,55,60,65,70,75,80}, //shop 1 sales for 7 days
        {40,45,50,55,60,65,70}, //shop 2 sales for 7 days
        {30,35,40,45,50,55,60}, //shop 3 sales for 7 days
    };

    // printing 2D arrays
    for (int i = 0; i < 3; i++) {   // for acessing rows
        cout << "I am at shop: " << i+1 << "\n";
        for (int j = 0; j < 7; j++) {   // for accessing columns
            cout << "cups:- " << tea_sales[i][j] << "\n";
        }
    }

    return 0;
}