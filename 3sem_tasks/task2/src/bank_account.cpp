#include "bank_account.h"

BankAccount::BankAccount(double initial) : balance_(initial) {}

double BankAccount::balance() const { return balance_; }

void BankAccount::deposit(double amount) {
    balance_ += amount;
}

void BankAccount::withdraw(double amount) {
    balance_ -= amount;
}