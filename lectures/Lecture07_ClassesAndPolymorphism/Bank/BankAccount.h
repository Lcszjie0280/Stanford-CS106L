#ifndef BANKACCOUNT
#define BANKACCOUNT

class BankAccount {

private:
	double balance_;

public:
	explicit BankAccount(double initialBalance = 0.0);
	double getBalance() const;
	bool deposit(double amount);
	bool withdraw(double amount);

	bool transferTo(BankAccount& target, double amount);

	virtual double annualInterest() const;
	virtual ~BankAccount() = default;
};

#endif