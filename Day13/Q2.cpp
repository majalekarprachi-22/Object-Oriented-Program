#include <iostream>
#include <string>
#include <typeinfo>
using namespace std;

class Employee
{
protected:
    int employeeId;
    string employeeName;
    string department;

public:
    Employee()
    {
        employeeId = 0;
        employeeName = "";
        department = "";
    }

    virtual void display()
    {
        cout << "Employee ID: " << employeeId << endl;
        cout << "Employee Name: " << employeeName << endl;
        cout << "Department: " << department << endl;
    }

    virtual ~Employee()
    {
    }
};

class Manager : public Employee
{
private:
    int teamSize;
    string managerLevel;
    double salary;

public:
    Manager()
    {
        teamSize = 0;
        managerLevel = "";
        salary = 0.0;
    }

    void display() override
    {
        Employee::display();
        cout << "Team Size: " << teamSize << endl;
        cout << "Manager Level: " << managerLevel << endl;
        cout << "Salary: " << salary << endl;
    }

    ~Manager()
    {
    }
};

class SalesEmployee : public Employee
{
private:
    double salesTarget;
    double salesAchieved;
    double commission;

public:
    SalesEmployee()
    {
        salesTarget = 0.0;
        salesAchieved = 0.0;
        commission = 0.0;
    }

    void display() override
    {
        Employee::display();
        cout << "Sales Target: " << salesTarget << endl;
        cout << "Sales Achieved: " << salesAchieved << endl;
        cout << "Commission: " << commission << endl;
    }

    ~SalesEmployee()
    {
    }
};

int main()
{
    Employee *ptr[5];

    int testCase;
    int managerCount = 0;
    int salesCount = 0;

    cin >> testCase;

    string type;

    for(int i = 0; i < 5; i++)
    {
        cin >> type;

        if(type == "Manager")
        {
            ptr[i] = new Manager();
        }
        else if(type == "SalesEmployee")
        {
            ptr[i] = new SalesEmployee();
        }
    }

    for(int i = 0; i < 5; i++)
    {
        if(typeid(*ptr[i]) == typeid(Manager))
        {
            managerCount++;
        }
        else if(typeid(*ptr[i]) == typeid(SalesEmployee))
        {
            salesCount++;
        }
    }

    cout << "Total Number of Managers = " << managerCount << endl;
    cout << "Total Number of Sales Employees = " << salesCount << endl;

    for(int i = 0; i < 5; i++)
    {
        delete ptr[i];
    }

    return 0;
}
