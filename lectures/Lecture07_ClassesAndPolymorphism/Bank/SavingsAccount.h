#ifndef SAVINGSACCOUNT_H
#define SAVINGSACCOUNT_H

#include "BankAccount.h"

class SavingsAccount : public BankAccount {
private:
    double interestRate_;

public:
    explicit SavingsAccount(double initialBalance = 0.0, double rate = 0.02);
    void applyInterest();

    virtual double annualInterest() const override;
};

#endif