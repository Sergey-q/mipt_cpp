#pragma once

class BankAccount;

class Transaction {
public:
    Transaction(BankAccount& account, double amount);
    ~Transaction();

    void commit();

    Transaction(const Transaction&) = delete;
    Transaction& operator=(const Transaction&) = delete;

private:
    BankAccount& account_;
    double old_balance_;
    double amount_;
    bool committed_;
};