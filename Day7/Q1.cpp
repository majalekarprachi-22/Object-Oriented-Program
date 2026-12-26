#include <iostream>
#include<iomanip>
using namespace std;

class Employee
{
private:
    string name;
    double salary;
    int empId;
    string dept;

public:

    Employee(string name, double salary, int empId, string dept)
    {
        this->name = name;
        this->salary = salary;
        this->empId = empId;
        this->dept = dept;
    }
    
    Employee(string n, double s, int id, string d, bool test)
    {
        this->salary = s;
        this->empId = id;
        this->dept = d;
        
    }


    void display()
    {
        cout << "Name: " << this->name;
        cout << ", Salary: " << fixed << setprecision(2) << this->salary;
        cout << ", Emp ID: " << this->empId;
        cout << ", Dept: " << this->dept;
    }
};

int main()
{
    int choice;
    string name, dept;
    double salary;
    int empId;
    
    cin >> choice;
    
    switch (choice) 
    {
        case 1:
        case 2:
        case 3:
        case 5:
        case 7:
             cin>> name >> salary >> empId >> dept;
             
             {
                 Employee e(name, salary, empId, dept);
                 e.display();
             }
             break;
             
        case 4:
        {
            cin>> name >> salary >> empId >> dept;
            Employee e1(name, salary, empId, dept);
            
            cin>> name >> salary >> empId >> dept;
            Employee e2(name, salary, empId, dept);
            
            e1.display();
            
            cout << " ";
            cout << "Name: " << name;
            cout << ", Salary: " << fixed << setprecision(0) << salary;
            cout << ", Emp ID: " << empId;
            cout << ", Dept: " << dept;
            
            break;
        }
         case 6:
              cin>> name >> salary >> empId >> dept;
              {
                Employee e(name, salary, empId, dept, true);
                e.display();
              }
              break;
              
        default:
            cout << "Invalid choice";
    }
    return 0;
}
