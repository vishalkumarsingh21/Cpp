#include <iostream>
#include <vector>
using namespace std;

class Tea {

    public:
        string* tea_name;
        int servings;
        vector<string> ingredients;

        // Parameter Constructor
        Tea(string name, int serving, vector<string> ing) { 
            tea_name = new string(name);
            servings = serving;
            ingredients = ing;
            cout << "Parameter Constructor Called" << "\n";
        }

        // Copy Constructor
        Tea(const Tea & other) {    // 'const' keyword makes sure that there is no change/modification in values of 'other' in the Class
            tea_name = new string(*other.tea_name);
            servings = other.servings;
            ingredients = other.ingredients;
            cout << "Copy Constructor Called" << "\n";
        }

        // Destructor 
        ~Tea() {
            delete tea_name;
            cout << "Destructor Called" << "\n";
        }


        void display_chai_details() {
            cout << "Tea Name: " << *tea_name << "\n";
            cout << "Servings: " << servings << "\n";
            cout << "Ingredients: ";
            for (string ingredient : ingredients) {  // way for presenting a vector array
                cout << ingredient << " ";
            }
            cout << "\n";
        }
};

int main() {

    Tea lemon_tea("Lemon Tea",2,{"Water","Lemon","Honey"});
    lemon_tea.display_chai_details();

    // copy the objects
    Tea copied_tea = lemon_tea;
    copied_tea.display_chai_details();

    *lemon_tea.tea_name = "Modified Lemon Tea";

    cout << "Lemon Tea" << "\n";
    lemon_tea.display_chai_details();
    cout << "Copied Tea" << "\n";
    copied_tea.display_chai_details();

    return 0;

}
