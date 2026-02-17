#include <iostream>
#include "BankAccount.h"
using namespace std;

int main() {
    double rate = 24.25;

    BankAccount acct("Alice", 1000.0);
    acct.deposit(200);
    acct.withdraw(50);
    cout << "Balance: " << acct.getBalance() << endl;
    acct.applyInterest(rate);
    cout << "Rate Applied: " << rate << "%" << endl;
    cout << "New Balance: " << acct.getBalance() << endl;
    return 0;
}
