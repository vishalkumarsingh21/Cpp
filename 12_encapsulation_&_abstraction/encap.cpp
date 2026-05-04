#include <iostream>
#include <string>
using namespace std;

class BankAccount {
    private:
        string account_number;
        double balance;

    public:
        BankAccount(string acc_num, double initial_balance) {
            account_number = acc_num;
            balance = initial_balance;
        }    

        // getter
        double getBalance() const {
            return balance;
        }

        // method to deposit money
        void deposit(double amount) {
            if (amount > 0) {
                balance += amount;
                cout << "Deposited: " << amount << "\n";
                cout << "Balance after amount deposited: " << balance << "\n";
            } else {
                cout << "Invalid deposit amount" << "\n";
            }
        }

        // method to withdraw money
        void withdraw(double amount) {
            if (amount > 0 && amount <= balance) {
                balance -= amount;
                cout << "Withdrawn: " << amount << "\n";
                cout << "Balance after amount withdrawn: " << balance << "\n";
            } else {
                cout << "Invalid withdraw amount" << "\n";
            }
        }
};

int main() {
    BankAccount my_account("12234 5678 9012", 500000);

    my_account.getBalance();
    
    my_account.deposit(20000);
    my_account.withdraw(10000);

    return 0;
}