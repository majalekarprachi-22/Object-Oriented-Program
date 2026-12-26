#include <iostream>
using namespace std;

class Manager
{
private:
    string name;
    double salary;
    string dept;
    int teamSize;

public:

    Manager(string name, double salary, string dept, int teamSize)
    {
        this->name = name;
        this->salary = salary;
        this->dept = dept;
        this->teamSize = teamSize;
    }


    void display() const
    {
        cout << "Name: " << name;
        cout << ", Salary: " << salary;
        cout << ", Dept: " << dept;
        cout << ", Team Size: " << teamSize;
    }
    
    void updateSalary(double s)
    {
        salary = s;
    }
    
    void showDetails() const
    {
        display();
    }
};

int main()
{
    int choice;
    string name, dept;
    double salary, newSalary;
    int teamSize;
    
    cin >> choice;
    
    switch(choice)
    {
        case 1:
        case 4:
        {
            cin >> name >> salary >> dept >> teamSize;
            
            Manager m1(name, salary, dept, teamSize);
            
            if(choice == 1)
              m1.display();
            else
              m1.showDetails();
              
            break;
        }
        
        case 2:
        {
           cin >> name >> salary >> dept >> teamSize;
           
           const Manager m2(name, salary, dept, teamSize);
           m2.display();
           
           break;
        }
        
        case 6:
        {
            cin >> name >> salary >> dept >> teamSize >> newSalary;
            
            Manager m1(name, salary, dept, teamSize);
            
            m1.updateSalary(newSalary);
            m1.display();
            
            break;
        }
        
        default:
           cout << "Compilation Error";
    }
    
     return 0;
}
