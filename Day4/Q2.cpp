//Write a C++ program to maintain a person's information using a user-defined structure named Person. 
//The program should accept the person's details using a member function named accept() and display the details using another member function named display(). 
//Use the appropriate access specifier to restrict the access of data members of structure outside the structure and allow member functions of structure to be accessed outside the structure. 


#include<iostream>
using namespace std;

struct person {
    private:
    char name[10];
    int age;
    char address[10];

    public:
    void accept()
    {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;

        if(age<= 0)
        {
            cout << "Invalid age!"<<endl;
            cout<< "Enter again:"<<endl;
            cin >> age;
        }

        cout << "Enter address: ";
        cin >> address;
    }

    void display()
    {
        cout << "Name = " << name<<endl;
        cout << "Age = " << age<<endl;
        cout << "Address = " << address;
    }
};

int main()
{
    person p;

    p.accept();
    p.display();

    return 0;


}

