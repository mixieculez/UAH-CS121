#include <string>
using namespace std;

class BankAccount {
private:
    string owner;
    double balance;

public:
    BankAccount(const string& name, double initialBalance);
    void deposit(double amount);
    void withdraw(double amount);
    void applyInterest(double rate);
    double getBalance() const {
         return balance;
    }
    string getOwner(string& owner) {
        return owner;
    }
};
