#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Tea {
    private: 
        string tea_name;
        int servings;
        vector<string> ingredients;

    public:

        // Default Constructor
        Tea() {
            tea_name = "Unknown Tea";
            servings = 1;
            ingredients = {"Water", "Tea leaves"};
        }

        // Parameter Constructor
        Tea(string name, int serve, vector<string> ingr) {
            tea_name = name;
            servings = serve;
            ingredients = ingr;
        }

        // getter for tea name
        string getTeaName() {
            return tea_name;
        }

        // setter for tea name
        void setTeaName(string name) {
            // logic
            tea_name = name;
        }

        // getter for serving
        int getServings() {
            return servings;
        }

        // setter for servings
        void setServings(int serve) {
            servings = serve;
        }

        // getter for servings
        vector<string> getIngredients() {
            return ingredients;
        }

        // setter for ingredients
        void setIngredients(vector<string> ingr) {
            ingredients = ingr;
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

    Tea tea;
    tea.setTeaName("Ginger Tea");
    tea.setServings(5);
    tea.setIngredients({"Water", "Sugar", "TeaLeaves", "Ginger"});

    tea.display_chai_details();

    return 0;
}