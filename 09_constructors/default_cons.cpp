#include <iostream>
#include <vector>
using namespace std;

class Tea {

    public:
        string tea_name;
        int servings;
        vector<string> ingredients;

        //Default Constructor
        Tea() { 
            tea_name = "Unknown Tea";
            servings = 1;
            ingredients = {"Water","Tea Leaves"};
            cout << "Default Constructor Called" << "\n";
        }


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

    Tea default_tea;
    default_tea.display_chai_details();
    return 0;

}
