#include <iostream>
#include <string>
using namespace std;

int main() {

    string response;

    while(true) {
        cout << "Do you want more tea? (type 'stop' to exit)?: ";
        getline(cin, response);
     
        if (response == "stop") {
            break; // Exits and stop brewing tea
        }
        cout << "Brewing another cup of tea..." << "\n";

    }    
    cout << "No more tea will be brewed. Enjoy your tea!" << "\n";

    return 0;
}