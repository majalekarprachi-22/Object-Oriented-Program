#include <iostream>
#include <iomanip>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    string name;
    double balance;

public:

    BankAccount()
    {
        accountNumber = 0;
        name = "";
        balance = 0.00;
    }
    
    void setAccountNumber(int a)
    {
        accountNumber = a;
    }

    void setName(string n)
    {
        name = n;
    }

    void setBalance(double b)
    {
        balance = b;
    }

    int getAccountNumber()
    {
        return accountNumber;
    }

    string getName()
    {
        return name;
    }

    double getBalance()
    {
        return balance;
    }
};

int main()
{
    BankAccount b;
    int choice, acc;
    string n;
    double bal, oldBal;

    cin >> choice;

    switch(choice)
    {
        case 1:
        case 2:
        case 3:
             
            cin >> acc >> n >> bal;

            b.setAccountNumber(acc);
            b.setName(n);
            b.setBalance(bal);

            cout << fixed << setprecision(2);
            cout << "Account Number: " << b.getAccountNumber() << endl;
            cout << "Holder Name: " << b.getName() << endl;
            cout << "Balance: " << b.getBalance();
            break;

        case 4:
            cin >> oldBal >> bal;

            b.setBalance(oldBal);

            cout << fixed << setprecision(2);
            cout << "Old Balance: " << b.getBalance() << endl;

            b.setBalance(bal);

            cout << "New Balance: " << b.getBalance();
            break;

        case 5:
            cin >> acc;
            b.setAccountNumber(acc);

            cout << "Account Number: " << b.getAccountNumber();
            break;

        case 6:
            cin >> n;
            b.setName(n);

            cout << "Holder Name: " << b.getName();
            break;

        case 7:
            cout << fixed << setprecision(2);
            cout << "Account Number: " << b.getAccountNumber() << endl;
            cout << "Holder Name: " << b.getName() << endl;
            cout << "Balance: " << b.getBalance();
            break;

        default:
            cout << "Invalid choice";
    }

    return 0;
}
