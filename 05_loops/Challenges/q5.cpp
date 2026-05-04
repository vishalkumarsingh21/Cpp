#include <iostream>
#include <string>
using namespace std;

int main() {

    string tea_types[5] = {"Lemon Tea", "Oolong Tea", "Green Tea", "Black Tea", "Herbal Tea"};

    for (int i = 0; i < 5; i++) {

        if (tea_types[i] == "Green Tea") {
            cout << "Skipping the " << tea_types[i] << " as per request..." << "\n";
            continue; // Skip brewing Green Tea
        }
        cout << "Brewing a cup of " << tea_types[i] << "..." << "\n";
    }

    return 0;
}