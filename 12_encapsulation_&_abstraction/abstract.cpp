#include <iostream>
using namespace std;

class Tea {
    public:
        // pure virtual function
        virtual void prepare_ingredients() = 0; 
        virtual void brew() = 0; 
        virtual void serve() = 0; 

        void make_tea() {
            prepare_ingredients();
            brew();
            serve(); 
        }
};

// derived class

class GreenTea : public Tea {
    public:
        void prepare_ingredients() override {
            cout << "Green leaves and Water is ready" << "\n";
        }
        void brew() override {
            cout << "Green Tea Brewed " << "\n";
        }
        void serve() override {
            cout << "Green Tea Served " << "\n";
        }
};

class MasalaTea : public Tea {
    public:
        void prepare_ingredients() override {
            cout << "Masala, Green leaves and Water is ready" << "\n";
        }
        void brew() override {
            cout << "Masala Tea Brewed " << "\n";
        }
        void serve() override {
            cout << "Masala Tea Served " << "\n";
        }
};

int main() {

    GreenTea green_tea;
    MasalaTea masala_tea;

    green_tea.make_tea();
    masala_tea.make_tea();

    return 0;
}