#include <iostream>
#include <string>
using namespace std;

class Toy
{
private:
    int toyId;
    string toyName;
    double price;

public:
    Toy(int id, string name, double p)
    {
        toyId = id;
        toyName = name;
        price = p;
    }

    friend void displayToyDetails(Toy t);
    friend double calculateTotalPrice(Toy t1, Toy t2);
};

void displayToyDetails(Toy t)
{
    cout << "Toy ID: " << t.toyId << endl;
    cout << "Toy Name: " << t.toyName << endl;
    cout << "Price: " << t.price << endl;
}

double calculateTotalPrice(Toy t1, Toy t2)
{
    return t1.price + t2.price;
}

int main()
{
    int id;
    string name1, name2;
    double price1, price2;

    //cout<<"Enter the id:";
    cin >> id;
    cin.ignore();

    //cout<<"Enter the name1:";
    getline(cin, name1);
    //cout<<"Enter the price1:";
    cin >> price1;

    //cout<<"Enter the name2:";
    getline(cin >> ws, name2);
    //cout<<"Enter the price2:";
    cin >> price2;

    Toy t1(id, name1, price1);
    Toy t2(id, name2, price2);

    cout << "Total Price = "
         << calculateTotalPrice(t1, t2) << endl;

    return 0;
}
