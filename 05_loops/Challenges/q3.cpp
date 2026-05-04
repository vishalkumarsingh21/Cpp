#include <iostream>
using namespace std;

int main() {

    int tea_cups;
    cout << "Enter the number of cups of tea you want: ";
    cin >> tea_cups;

    for ( int i = 1; i <= tea_cups; i++) {
        cout << "Brewing " << i <<" Cup(s) of Tea..." << "\n";
    }

    return 0;
}