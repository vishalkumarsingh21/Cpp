#include <iostream>
#include <string>
#include <vector>

using namespace std;

// base/main/parent class 
class Tea {
    protected:
        string tea_name;
        int servings;
    public:
        Tea(string name, int serve) : tea_name(name), servings(serve) {
            cout << "Tea constructor called for " << tea_name << "\n";
        }

        virtual void brew() const {
            cout << "Brewing " << tea_name << " with generic method" << " \n";
        }

        virtual void serve() const {
            cout << "Serving " << servings << " cup of tea with generic method" << " \n";
        }

        virtual ~Tea() {
            cout << "Tea destructor called for " << tea_name << "\n";
        }
};

class GreenTea : public Tea {
    public:
        GreenTea(int serve) : Tea("Green Tea", serve) {
            cout << "GreenTea constructor called" <<  "\n";
        }
        
        void brew() const override {
            cout << "Steeping " << tea_name << " at 80°C for 2 minutes" << " \n";
        }    

        ~GreenTea() {
            cout << "GreenTea destructor called" << "\n";
        }
};

class MasalaTea : public Tea {
    public:
        MasalaTea(int serve) : Tea("Masala Tea", serve) {
            cout << "MasalaTea constructor called" <<  "\n";
        }

        void brew() const override final {
            cout << "Steeping " << tea_name << " at 80°C for 2 minutes" << " \n";
        }    

        ~MasalaTea() {
            cout << "MasalaTea destructor called" << "\n";
        }
};

// class SpicyMasalaTea : public MasalaTea {
//     public:
//         void brew() const override final {
//             cout << "Steeping " << tea_name << " at 80°C for 2 minutes" << " \n";
//         }    
// };

int main() {

    Tea* tea1 = new GreenTea(2);
    Tea* tea2 = new MasalaTea(3);

    tea1 -> brew();
    tea1 -> serve();

    tea2 -> brew();
    tea2 -> serve();

    delete tea1;
    delete tea2;

    return 0;
}