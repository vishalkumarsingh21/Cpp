#include <iostream>
#include <vector>
using namespace std;

class Tea {

    public:
        string tea_name;
        int servings;
        vector<string> ingredients;

        // Parameter Constructor
        Tea(string name, int serving, vector<string> ing) { 
            tea_name = name;
            servings = serving;
            ingredients = ing;
            cout << "Parameter Constructor Called" << "\n";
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

    Tea lemon_tea("Lemon Tea",2,{"Water","Lemon","Honey"});

    lemon_tea.display_chai_details();
    return 0;

}
