#include <iostream>
#include <string>
#include <iomanip>
#include <cmath>
using namespace std;

class Product
{
    private:
        int productId;
        string productName;
        double price;
        int quantity;

    public:
        Product(int id, string name, double p, int q)
        {
            productId = id;
            productName = name;
            price = p;
            quantity = q;
        }

        void displayProduct()
        {
            cout << "Product ID: " << productId << endl;
            cout << "Product Name: " << productName << endl;
            cout << "Price: " << price << endl;
            cout << "Quantity: " << quantity << endl;
        }

        double calculateTotalPrice()
        {
            return price * quantity;
        }

        void updateQuantity(int q)
        {
            quantity = q;
        }
};

void displayTotal(double total)
{
    if(total == floor(total))
    {
        cout << fixed << setprecision(0) << total;
    }
    else
    {
        cout << fixed << setprecision(2) << total;
    }
}

int main()
{
    int choice, id, quantity, newQuantity;
    string name;
    double price;

    cin >> choice;
    cin >> id;

    cin.ignore();
    getline(cin, name);

    cin >> price;
    cin >> quantity;
    cin >> newQuantity;

    Product *p = new Product(id, name, price, quantity);

    cout << "Initial Total = ";
    displayTotal(p->calculateTotalPrice());
    cout << endl;

    p->updateQuantity(newQuantity);

    cout << "Updated Total = ";
    displayTotal(p->calculateTotalPrice());
    cout << endl;

    delete p;
    p = nullptr;

    return 0;
}