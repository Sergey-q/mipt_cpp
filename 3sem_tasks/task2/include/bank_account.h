#pragma once

class BankAccount {
public:
    explicit BankAccount(double initial);

    double balance() const;
    void deposit(double amount);
    void withdraw(double amount);

private:
    double balance_;
};