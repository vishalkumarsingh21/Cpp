#include <iostream>
#include <string>
using namespace std;

int main() {

    // nested loops are used to iterate over a collection of items
    // where each item itself is a collection that needs to be iterated over.
    
    string subjects[3] = {"Math", "Science", "English"};                // Array of subjects
    string students[2] = {"Rohan", "Satyam"};                           // Array of students
    
    for (int i = 0; i < 2; i++) {                                       // Loop through students
        cout << "Grading for " << students[i] << ":\n";
        for (int j = 0; j < 3; j++) {                                   // Loop through subjects
            int score;
            cout << " - " << subjects[j] << ": "; 
            cin >> score;
            cout << "Recorded score of " << score << " for " << subjects[j] << "\n"; 
        }
        cout << "\n";                                                    // New line after each student's grades
    }


    return 0;
}