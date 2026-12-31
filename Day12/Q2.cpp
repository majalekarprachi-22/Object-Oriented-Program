#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    string accountHolderName;
    double balance;

protected:
    double interestRate;

public:
    void accept()
    {
        string accountType;

        cin >> accountType;
        cin >> accountNumber;
        cin >> accountHolderName;
        cin >> balance;
    }

    virtual double calculateInterest()
    {
        return 0;
    }

    double getBalance()
    {
        return balance;
    }
};

class SavingsAccount : public BankAccount
{
public:
    double calculateInterest() override
    {
        interestRate = 4;
        return getBalance() * interestRate / 100;
    }
};

class CurrentAccount : public BankAccount
{
public:
    double calculateInterest() override
    {
        interestRate = 0;
        return getBalance() * interestRate / 100;
    }
};

class FixedDepositAccount : public BankAccount
{
public:
    double calculateInterest() override
    {
        interestRate = 7;
        return getBalance() * interestRate / 100;
    }
};

int main()
{
    int choice;
    cin >> choice;

    BankAccount *ptr;

    SavingsAccount s;
    CurrentAccount c;
    FixedDepositAccount f;

    switch(choice)
    {
        case 1:
        case 2:
            ptr = &s;
            break;

        case 3:
            ptr = &c;
            break;

        case 4:
            ptr = &f;
            break;

        default:
            return 0;
    }

    ptr->accept();

    cout << "Interest: " << ptr->calculateInterest();

    return 0;
}
