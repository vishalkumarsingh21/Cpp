#include <iostream>
#include <vector>
using namespace std;

class Tea {
    public:
        string tea_name;
        int servings;
        vector<string> ingredients;

        // delegating constructor
        Tea(string name) : Tea(name, 1, {"Water", "Tea Leaves", "Sugar"}) {}

        // main constructor 
        Tea(string name, int serve, vector<string> ingr) {
            tea_name = name;
            servings = serve;
            ingredients = ingr;

            cout << "Main Constructor Called!" << "\n";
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

    Tea quick_tea("Quick Tea");
    quick_tea.display_chai_details();

    return 0;
}