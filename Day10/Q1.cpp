#include <iostream>
using namespace std;

class Complex
{
    int real, imag;

public:
    void accept()
    {
        cin >> real >> imag;
    }

    Complex operator+(Complex c)
    {
        Complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }

    void display()
    {
        cout << real << " + " << imag << "i";
    }
};

int main()
{
    int choice;
    cin >> choice;

    Complex c1, c2, c3;

    c1.accept();
    c2.accept();

    c3 = c1 + c2;

    c3.display();

    return 0;
}
