#include <iostream>
#include <string>
using namespace std;

class InsufficientBalanceException
{
public:
    void displayError()
    {
        cout << "Exception Caught!" << endl;
        cout << "Error: Insufficient Balance!" << endl;
        cout << "Withdrawal amount cannot be greater than available balance." << endl;
    }
};

class BankAccount
{
private:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    BankAccount(int accNo, string name, double bal)
    {
        accountNumber = accNo;
        accountHolderName = name;
        balance = bal;
    }

    void deposit(double amount)
    {
        balance += amount;
        cout << "Balance = " << balance << endl;
    }

    void withdraw(double amount)
    {
        if(amount > balance)
        {
            throw InsufficientBalanceException();
        }

        balance -= amount;

        cout << "Withdrawal Successful!" << endl;
        cout << "Remaining Balance: " << balance << endl;
    }

    void display()
    {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder Name: " << accountHolderName << endl;
        cout << "Available Balance: " << balance << endl;
    }
};

int main()
{
    int choice;
    double amount;
    double initialBalance = 10000;

    cin >> choice;
    cin >> amount;

    if(choice == 5)
    {
        initialBalance = 3000;
    }
    else if(choice == 6)
    {
        initialBalance = 0;
    }

    BankAccount b1(101, "Prachi", initialBalance);

    try
    {
        if(choice == 1)
        {
            b1.deposit(amount);
        }
        else
        {
            b1.withdraw(amount);
        }
    }
    catch(InsufficientBalanceException e)
    {
        e.displayError();
    }

    return 0;
}
