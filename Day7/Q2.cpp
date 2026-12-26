#include <iostream>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    string accountHolderName;
    double balance;

    static int totalAccounts;

public:

    BankAccount(int acc, string name, double bal)
    {
        accountNumber = acc;
        accountHolderName = name;
        balance = bal;
        totalAccounts++;
    }
    
    void display()
    {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolderName << endl;
         cout << "Balance: " << balance << endl;
    }

    
    static void showTotalAccounts()
    {
        cout << "Total Accounts: " << totalAccounts;
    }
};


int BankAccount::totalAccounts = 0;

int main()
{
    int choice;
    
    cin >> choice;
    
    switch(choice)
    {
        case 1:
             BankAccount::showTotalAccounts();
             break;
             
        case 2:
        {
            int acc;
            string name;
            double bal;
            
            cin >> acc >> name >> bal;
            
            BankAccount b1(acc, name, bal);
            BankAccount::showTotalAccounts();
            break;
    }
            
        case 3:
        case 5:
        {
            int acc1, acc2, acc3;
            string name1, name2, name3;
            double bal1, bal2, bal3;
            
            cin >> acc1 >> name1 >> bal1;
            cin >> acc2 >> name2 >> bal2;
            cin >> acc3 >> name3 >> bal3;
            
            BankAccount b1(acc1, name1, bal1);
            BankAccount b2(acc2, name2, bal2);
            BankAccount b3(acc3, name3, bal3);
            
            
            BankAccount::showTotalAccounts();
            break;
    }
    
         case 4:
             BankAccount::showTotalAccounts();
            break;
        
        case 7:
        {
            int acc1, acc2, acc3;
            string name1, name2, name3;
            double bal1, bal2, bal3;
            
            cin >> acc1 >> name1 >> bal1;
            cin >> acc2 >> name2 >> bal2;
            cin >> acc3 >> name3 >> bal3;
            
            BankAccount b1(acc1, name1, bal1);
            BankAccount b2(acc2, name2, bal2);
            BankAccount b3(acc3, name3, bal3);
            
            b1.display();
            BankAccount::showTotalAccounts();
            break;
        }
            
         default:
             cout << "Compilation Error";

      }
       
       return 0;
            
            
    }
    
