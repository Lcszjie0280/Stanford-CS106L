#include "BankAccount.h"
#include <stdexcept>

BankAccount::BankAccount(double initialBalance) : balance_(initialBalance) {
	if (initialBalance < 0) throw std::invalid_argument("Negative initial balance!!!");
}

double BankAccount::getBalance() const {
	return balance_;
}

bool BankAccount::deposit(double amount) {
	if (amount <= 0) return false;
	balance_ += amount;
	return true;
}

bool BankAccount::withdraw(double amount) {
	if (amount<=0 || amount>balance_) return false;
	balance_ -= amount;
	return true;
}

bool BankAccount::transferTo(BankAccount& target, double amount) {
	if (amount <= 0 || amount > balance_) return false;
	if(!target.deposit(amount))return false;
	if(!this->withdraw(amount))return false;
	return true;
}

double BankAccount::annualInterest() const{
	return 0.0;
}