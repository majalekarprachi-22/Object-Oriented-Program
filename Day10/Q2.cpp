#include <iostream>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    double balance;
    double bonus;

public:
    
    BankAccount(int accountNumber, double balance, double bonus)
    {
        this->accountNumber = accountNumber;
        this->balance = balance;
        this->bonus = bonus;
    }


    BankAccount operator++()
    {
        balance = balance + bonus;
        return *this;
    }
    
    void display()
    {
        cout << balance;
    }
};

int main()
{
    int accountNumber;
    double balance, bonus;

    cin >> accountNumber >> balance >> bonus;

    BankAccount b1(accountNumber, balance, bonus);

    ++b1;

    b1.display();

    return 0;
}