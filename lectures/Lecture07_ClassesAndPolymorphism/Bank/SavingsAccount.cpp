#include "SavingsAccount.h"
#include <stdexcept>

SavingsAccount::SavingsAccount(double initialBalance, double rate)
    : BankAccount(initialBalance), interestRate_(rate) {
    if (rate < 0) {
        throw std::invalid_argument("Negative interest rate!");
    }
}

void SavingsAccount::applyInterest() {
    double interest = getBalance() * interestRate_;
    deposit(interest);
}

double SavingsAccount::annualInterest() const{
    return getBalance() * interestRate_;
}