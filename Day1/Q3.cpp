//Write a C++ program to simulate a simple ATM withdrawal operation. 

#include<iostream>
using namespace std;

int main()
{
    int balance, amount;

    cout << "Enter Account Balance: ";
    cin >> balance;

    cout << "Enter Withdrawal Amount: ";
    cin >> amount;

    if(balance < 0)
    {
        cout << "Invalid Account Balance!" << endl;
    }
    else if(amount <= 0)
    {
        cout << "Transaction Failed!" << endl;
        cout << "Error: Withdrawal amount must be greater than zero." << endl;
    }
    else if(amount > balance)
    {
        cout << "Transaction Failed!" << endl;
        cout << "Error: Insufficient Balance." << endl;
    }
    else if(amount % 100 != 0)
    {
        cout << "Transaction Failed!" << endl;
        cout << "Error: Amount must be a multiple of 100." << endl;
    }
    else
    {
        balance = balance - amount;

        cout << "\n******** ATM TRANSACTION ********" << endl;
        cout << "Withdrawal Successful!" << endl;
        cout << "Withdrawal Amount : Rs. " << amount << endl;
        cout << "Remaining Balance : Rs. " << balance << endl;
        cout << "*********************************" << endl;
    }

    return 0;
}