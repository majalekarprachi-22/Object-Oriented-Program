#include <iostream>

using namespace std;

class Area
{
public:
    void calculate(int s)
    {
        cout << "Area of Square = " << s * s;
    }

    void calculate(int l, int b)
    {
        cout << "Area of Rectangle = " << l * b;
    }

    void calculate(double r)
    {
        cout << "Area of Circle = " << 3.14 * r * r;
    }
};

int main()
{
    Area a;
    int choice,s,l,b;
    double r;

    
    cin >> choice;
    
    switch(choice)
    {
        case 1:
        case 4:
        cin >> s;
        a.calculate(s);
        break;
        
        case 2:
        cin >> l >>b;
        a.calculate(l, b);
        break;
        
        case 3:
        case 5:
        cin >> r;
        a.calculate(r);
        break;
        
        default:
        cout<<"Invalid choice";
        
    }
    
    return 0;
        
    }