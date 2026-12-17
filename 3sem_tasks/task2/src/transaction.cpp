#include "transaction.h"
#include "bank_account.h"

Transaction::Transaction(BankAccount& account, double amount)
    : account_(account),
      old_balance_(account.balance()),
      amount_(amount),
      committed_(false) {
    account_.withdraw(amount_);
}

void Transaction::commit() {
    committed_ = true;
}

Transaction::~Transaction() {
    if (!committed_) {
        account_.deposit(amount_);
    }
}