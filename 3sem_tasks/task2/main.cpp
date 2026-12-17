#include <iostream>

#include "bank_account.h"
#include "format_guard.h"
#include "tracer.h"
#include "transaction.h"

// ---------- Tracer ----------
void validate() {
    Tracer t("validate");
}

void process() {
    Tracer t("process");
    validate();
}

void readData() {
    Tracer t("readData");
}

// ---------- FormatGuard ----------
void printPrices() {
    FormatGuard g(std::cout, 2);
    std::cout << "Bread:   " << 45.5 << "\n";
    std::cout << "Milk: " << 89.9 << "\n";
}

// ---------- Transaction ----------
void transfer(BankAccount& from, BankAccount& to, double amount) {
    Transaction t(from, amount);
    if (amount > 10000) return;
    to.deposit(amount);
    t.commit();
}

int main() {
    std::cout << "=== Tracer ===\n";
    {
        Tracer t("main");
        readData();
        process();
    }

    std::cout << "\n=== FormatGuard ===\n";
    double pi = 3.1415926535;
    std::cout << "before:     " << pi << "\n";
    printPrices();
    std::cout << "after:      " << pi << "\n";

    std::cout << "\n=== Transaction ===\n";
    BankAccount a(5000), b(1000);

    std::cout << a.balance() << " " << b.balance() << "\n"; // 5000 1000

    transfer(a, b, 2000);
    std::cout << a.balance() << " " << b.balance() << "\n"; // 3000 3000

    transfer(a, b, 20000);
    std::cout << a.balance() << " " << b.balance() << "\n"; // 3000 3000

    return 0;
}