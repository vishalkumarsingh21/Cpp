#include <iostream>
#include <string>
using namespace std;

int main() {

    string tea_types[5] = {"Lemon Tea", "Oolong Tea", "Green Tea", "Black Tea", "Herbal Tea"};

    for (int i = 0; i < 5; i++) {
        cout << "Brewing " << tea_types[i] << "..." << "\n";

        for (int j = 1; j <= 3; j++) {
            cout << "Stirring " << j << " cup of " << tea_types[i] << "..." << "\n";
        }

    }

    return 0;
}