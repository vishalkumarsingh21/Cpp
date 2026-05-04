#include <iostream>
using namespace std;

int hey() {
}

int main() {

    //lambda

    //1st way
    auto my_tea = [](int cups){
        cout << "Preparing " << cups << " cups of tea" << "\n";
    };
    my_tea(4);  
    
    //2nd way
    [](int katora){
        cout << "Preparing " << katora << " katora of chai" << "\n";
    }(4);

    // ";" is necessary at the end of lambda expression
    // lambda expression always begin with [] sq brackets 

    return 0;
}