#include <iostream>
using namespace std;

int total_tea_served(int tea[], int size) {
    int total = 0;
    for (int i = 0; i < size; i++) {
        total += tea[i];
    }                   
    return total;    
}

int main() {
    int tea_served[7] = {50,55,60,65,70,75,80};
    int total_2 = total_tea_served(tea_served, 7); 
    
    cout << "Total cups served are: " << total_2 << '\n';

    return 0;
}