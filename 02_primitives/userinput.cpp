#include <iostream>
#include <string>
using namespace std;
int main() {

    string name_of_student;
    int crush_section;

    cout << "Enter the name of the student: \n";
    getline(cin, name_of_student); // to take string input with spaces
    
    cout << "Enter the crush section: \n";
    cin >> crush_section; // to take integer input

    cout << name_of_student << " has a crush in section " << crush_section << "\n";
    return 0;
}