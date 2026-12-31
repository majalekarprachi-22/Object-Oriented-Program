#include <iostream>
#include <string>
using namespace std;

class Employee
{
protected:
    int employeeId;
    string employeeName;

public:
    virtual void accept()
    {
        cin >> employeeId;
        cin >> employeeName;
    }

    virtual double calculateSalary()
    {
        return 0;
    }

    virtual void display()
    {
        cout << employeeId << endl;
        cout << employeeName << endl;
    }
};

class PermanentEmployee : public Employee
{
private:
    double BasicSalary, Allowance, Bonus;

public:
    void accept() override
    {
        Employee::accept();

        cin >> BasicSalary;
        cin >> Allowance;
        cin >> Bonus;
    }

    double calculateSalary() override
    {
        return BasicSalary + Allowance + Bonus;
    }

    void display() override
    {
        Employee::display();
        cout << calculateSalary() << endl;
    }
};

class ContractEmployee : public Employee
{
private:
    double HoursWorked, HourlyRate;

public:
    void accept() override
    {
        Employee::accept();

        cin >> HoursWorked;
        cin >> HourlyRate;
    }

    double calculateSalary() override
    {
        return HoursWorked * HourlyRate;
    }

    void display() override
    {
        Employee::display();
        cout << calculateSalary() << endl;
    }
};

int main()
{
    int choice;
    cin >> choice;

    Employee *ptr;

    PermanentEmployee p;
    ContractEmployee c;

    switch(choice)
    {
        case 1:
        case 2:
            ptr = &p;
            break;

        case 3:
        case 4:
            ptr = &c;
            break;

        default:
            return 0;
    }

    ptr->accept();

    cout << ptr->calculateSalary();

    return 0;
}
