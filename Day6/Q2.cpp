#include <iostream>
using namespace std;

class Employee
{
private:
    string name, dept;
    int id;
    double salary;
    long long contact;

public:

    Employee()
    {
        name = "OM";
        id = 100;
        dept = "PG-CPAC";
        salary = 50000;
        contact = 12345;
    }

    Employee(string n, int i, string d, double s, long long c)
    {
        name = n;
        id = i;
        dept = d;
        salary = s;
        contact = c;
    }


    void setName(string n)
    {
        name = n;
    }

    void setId(int i)
    {
        id = i;
    }

    void setDept(string d)
    {
        dept = d;
    }

    void setSalary(double s)
    {
        salary = s;
    }

    void setContact(long long c)
    {
        contact = c;
    }

    
    string getName()
    {
        return name;
    }

    int getId()
    {
        return id;
    }

    string getDept()
    {
        return dept;
    }

    double getSalary()
    {
        return salary;
    }

    long long getContact()
    {
        return contact;
    }

    void accept()
    {
        cin >> name >> id >> dept >> salary >> contact;
    }

    
    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Employee ID: " << id << endl;
        cout << "Dept: " << dept << endl;
        cout << "Salary: " << salary << endl;
        cout << "Contact: " << contact;
    }
};

int main()
{
    Employee e;
    int choice;

    cin >> choice;

    switch(choice)
    {
        case 1:
            e.display();
            break;

        case 2:
        {
            string n, d;
            int i;
            double s;
            long long c;

            cin >> n >> i >> d >> s >> c;

            Employee e1(n, i, d, s, c);
            e1.display();
            break;
        }

        case 3:
        {
            string n, d;
            int i;
            double s;
            long long c;

            cin >> n >> i >> d >> s >> c;

            e.setName(n);
            e.setId(i);
            e.setDept(d);
            e.setSalary(s);
            e.setContact(c);

            e.display();
            break;
        }

        case 4:
            e.accept();
            e.display();
            break;

        case 5:
        {
            double oldSalary, newSalary;

            cin >> oldSalary >> newSalary;

            e.setSalary(oldSalary);

            cout << "Old Salary: " << e.getSalary() << endl;

            e.setSalary(newSalary);

            cout << "Updated Salary: " << e.getSalary();
            break;
        }

        default:
            cout << "Invalid choice";
    }

    return 0;
}

