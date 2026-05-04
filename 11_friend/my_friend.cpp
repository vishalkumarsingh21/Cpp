#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Tea {
    private:
        string tea_name;
        int servings;

    public:
        Tea(string name, int serve) :  tea_name(name), servings(serve) {}

        // The 'friend' keyword here allows the function to access the private members of the class.
        friend bool compare_servings(const Tea & tea_1, const Tea & tea_2);

        void display() const {
            cout << "Tea Name: " << tea_name << "\n";          
        }
};

bool compare_servings(const Tea & tea_1, const Tea & tea_2) {
    return tea_1.servings > tea_2.servings;
}

int main () {

    Tea masalachai("Masala Chai", 5);
    Tea gingerchai("Ginger Chai", 10);

    masalachai.display();
    gingerchai.display();

    if (compare_servings(masalachai, gingerchai)) {
        cout << "Masala Chai is having MORE servings" << "\n";
    } else {
        cout << "Masala Chai is having LESS servings" << "\n";
    }

    return 0;
}