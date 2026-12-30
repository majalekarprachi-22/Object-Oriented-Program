#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
    private:
        int accountNumber;
        string accountHolderName;
        double balance;

    public:
        BankAccount()
        {
            accountNumber = 0;
            accountHolderName = "";
            balance = 0.0;
        }

        friend istream& operator>>(istream& is, BankAccount& b1);
        friend ostream& operator<<(ostream& os, const BankAccount& b1);
};

istream& operator>>(istream& is, BankAccount& b1)
{
    is >> b1.accountNumber;
    is >> b1.accountHolderName;
    is >> b1.balance;

    return is;
}

ostream& operator<<(ostream& os, const BankAccount& b1)
{
    os << "Account Number: " << b1.accountNumber << endl;
    os << "Account Holder: " << b1.accountHolderName << endl;

    if (b1.balance < 0)
    {
        os << "Invalid balance! Re-enter balance";
    }
    else
    {
        os << "Balance: " << b1.balance << endl;
        os << "Accepted";
    }

    return os;
}

int main()
{
    int choice;
    BankAccount A1, A2;

    cin >> choice;

    if (choice == 1 || choice == 2 ||
        choice == 3 || choice == 4)
    {
        cin >> A1;
        cout << A1;
    }

    return 0;
}
