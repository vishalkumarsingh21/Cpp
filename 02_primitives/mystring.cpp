#include <iostream>
#include <string>
using namespace std;
int main() {

    string greeting = "Hello Vishal"; //string literal
    string farewell = "Goodbye Vishal";
    cout << greeting << farewell << endl; //no space between strings

    string greeting2 = "Hello Atharv "; //added space at the end
    string farewell2 = "Goodbye Atharv";
    cout << greeting2 << farewell2 << endl; //space added between strings

    string greeting3 = "Hello Vishal and Atharv\n"; //newline character {escape sequence}
    string farewell3 = "Nice to meet you both!";
    cout << greeting3 << farewell3 << endl;  //newline between strings

    string greeting4 = "Hello Satyam and Sharona\t"; //tab character {escape sequence}
    string farewell4 = "Nice to meet you both!";
    cout << greeting4 << farewell4 << endl;  //tab space between strings

    string fact = "C++ is fun and \"powerful\" "; //using escape sequences for double quotes
    string opinion = "but python is \"easier\" to learn";
    cout << fact << opinion << endl; //using double quotes inside strings

    return 0;
}