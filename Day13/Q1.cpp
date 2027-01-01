#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class Payment
{
protected:
    int transactionId;
    double amount;
    string paymentDate;
    string paymentStatus;

public:
    virtual void processPayment() = 0;
    virtual void displayTransactionDetails() = 0;

    virtual ~Payment()
    {
    }
};

class CreditCardPayment : public Payment
{
private:
    string cardHolderName;
    string cardNumber;
    string cardType;

public:
    void accept()
    {
        cin >> transactionId >> amount;
        cin >> paymentDate;
        cin >> cardHolderName >> cardNumber >> cardType;
    }

    void processPayment() override
    {
        paymentStatus = "Successful";
    }

    void displayTransactionDetails() override
    {
        cout << "Transaction ID: " << transactionId << endl;
        cout << "Amount: " << fixed << setprecision(2) << amount << endl;
        cout << "Payment Date: " << paymentDate << endl;
        cout << "Cardholder Name: " << cardHolderName << endl;
        cout << "Card Number: " << cardNumber << endl;
        cout << "Card Type: " << cardType << endl;
    }
};

class UPIPayment : public Payment
{
private:
    string upiId;
    string payerName;
    string upiAppName;

public:
    void accept()
    {
        cin >> transactionId >> amount;
        cin >> paymentDate;
        cin >> upiId >> payerName;
        getline(cin >> ws, upiAppName);
    }

    void processPayment() override
    {
        paymentStatus = "Successful";
    }

    void displayTransactionDetails() override
    {
        cout << "Transaction ID: " << transactionId << endl;
        cout << "Amount: " << fixed << setprecision(2) << amount << endl;
        cout << "Payment Date: " << paymentDate << endl;
        cout << "UPI ID: " << upiId << endl;
        cout << "Payer Name: " << payerName << endl;
        cout << "UPI App Name: " << upiAppName << endl;
    }
};

class NetBankingPayment : public Payment
{
private:
    string accountHolderName;
    string bankName;
    string accountNumber;

public:
    void accept()
    {
        cin >> transactionId >> amount;
        cin >> paymentDate;
        cin >> accountHolderName >> bankName >> accountNumber;
    }

    void processPayment() override
    {
        paymentStatus = "Successful";
    }

    void displayTransactionDetails() override
    {
        cout << "Transaction ID: " << transactionId << endl;
        cout << "Amount: " << fixed << setprecision(2) << amount << endl;
        cout << "Payment Date: " << paymentDate << endl;
        cout << "Account Holder Name: " << accountHolderName << endl;
        cout << "Bank Name: " << bankName << endl;
        cout << "Account Number: " << accountNumber << endl;
    }
};

int main()
{
    CreditCardPayment c1;
    UPIPayment u1;
    NetBankingPayment n1;

    Payment *p[3];

    int choice;
    cin >> choice;

    if(choice == 1)
    {
        c1.accept();
        p[0] = &c1;
    }
    else if(choice == 2)
    {
        u1.accept();
        p[0] = &u1;
    }
    else if(choice == 3)
    {
        n1.accept();
        p[0] = &n1;
    }
    else
    {
        return 0;
    }

    p[0]->processPayment();
    p[0]->displayTransactionDetails();

    return 0;
}
