#include <iostream>
#include <vector>   // sequence container (array) 
#include <string>
using namespace std;

class Tea { // Class name

    public:
        
        // Data members (attributes)
        string tea_name;    // nam of the tea
        int servings;   // number of servings
        vector <string> ingredients;    // list of ingredients for the tea

        // Member function
        void display_chai_details() {
            cout << "Tea Name: " << tea_name << "\n";
            cout << "Servings: " << servings << "\n";
            cout << "Ingredients: ";
            for (string ingredient : ingredients) {  // way for presenting a vector array
                cout << ingredient << " ";
            }
            cout << "\n";
        }
};

int main() {

    Tea tea_1; // Class name followed by object
    tea_1.tea_name = "lemon tea";
    tea_1.servings = 5;
    tea_1.ingredients = {"water", "lemon", "honey", "tealeaves"};
    tea_1.display_chai_details(); // calling object in a function

    Tea tea_2; // Class name followed by object
    tea_2.tea_name = "masala tea";
    tea_2.servings = 5;
    tea_2.ingredients = {"water", "adrak", "sugar", "tealeaves", "laung"};
    tea_2.display_chai_details(); // calling object in a function

    return 0;
}