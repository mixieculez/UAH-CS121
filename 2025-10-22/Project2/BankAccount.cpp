#include "BankAccount.h"

BankAccount::BankAccount(const string& name, double initialBalance) {
    owner = name;
    balance = initialBalance;
}

void BankAccount::deposit(double amount) {
    balance += amount;
}

void BankAccount::withdraw(double amount) {
    balance -= amount;
}

void BankAccount::applyInterest(double rate) {
    balance += (rate*balance)/100;
}
