#include <iostream>
#include <iomanip>
using namespace std;

class Car
{
private:
    string licensePlateNo;
    string carName;
    string brand;
    double price;

public:


    Car(string lp, string name, string b, double p)
    {
        licensePlateNo = lp;
        carName = name;
        brand = b;
        price = p;

        cout << "Car object created successfully." << endl;
    }

    void accept()
    {
        cin >> licensePlateNo;
        cin >> carName;
        cin >> brand;
        cin >> price;
    }
    
     void display()
    {

        cout << "\nCar Details" << endl;
        cout << "License Plate Number: " << licensePlateNo << endl;
        cout << "Car Name: " << carName << endl;
        cout << "Brand: " << brand << endl;
        cout << "Price: " << price << endl;
    }


    void calculateDiscount()
    {
        double discount; 
        
        if (price >= 1000000)
        {
            discount = price * 0.10;
        }
        else
        {
            discount = price * 0.05;
        }
        
        cout << fixed << setprecision(0);
        
        cout << "Discount = " << discount << endl;
        cout << "Final Price = " << price - discount << endl;
    }
  
};

int main()
{
    int test;
    cin >> test;
    
    Car *c1 = new Car("", "", "", 0);
    
    c1->accept();
    
    c1->display();
    
    c1->calculateDiscount();
    
    delete c1;
    
    return 0;
    
}
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
