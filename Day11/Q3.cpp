#include <iostream>
#include <string>
using namespace std;

class Employee
{
    protected:
        string employeeName;

    public:
        void acceptEmployee()
        {
            cin >> employeeName;
        }

        void displayEmployee()
        {
            cout << "Name: " << employeeName << endl;
        }
};

class Developer : public Employee
{
    private:
        string programmingLanguage;
        int projectsCompleted;

    public:
        void acceptDeveloper()
        {
            acceptEmployee();

            cin >> programmingLanguage;
            cin >> projectsCompleted;
        }

        void displayDeveloper()
        {
            cout << "Employee Type: Developer" << endl;

            displayEmployee();

            cout << "Programming Language: "
                 << programmingLanguage << endl;

            cout << "Projects Completed: "
                 << projectsCompleted << endl;
        }
};

class Manager : public Employee
{
    private:
        int teamSize;
        string department;

    public:
        void acceptManager()
        {
            acceptEmployee();

            cin >> teamSize;
            cin >> department;
        }

        void displayManager()
        {
            cout << "Employee Type: Manager" << endl;

            displayEmployee();

            cout << "Team Size: " << teamSize << endl;
            cout << "Department: " << department << endl;
        }
};

int main()
{
    int choice;
    string employeeType;

    cin >> choice;
    cin >> employeeType;

    if (employeeType == "Developer")
    {
        Developer d1;

        d1.acceptDeveloper();
        d1.displayDeveloper();
    }
    else if (employeeType == "Manager")
    {
        Manager m1;

        m1.acceptManager();
        m1.displayManager();
    }

    return 0;
}
