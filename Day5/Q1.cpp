#include <iostream>
using namespace std;

namespace Company {

    namespace Employee {
        void display() {
        
            cout << "Employee Name: Rahul" << endl;
            cout << "Employee ID: 101" << endl;
            cout << "Department: IT" << endl;
        }
    }

    namespace Department {
        void display() {
            
            cout << "Department Name: Computer Science" << endl;
            cout << "Manager: Amit Sharma" << endl;
            cout << "Total Employees: 25" << endl;
        }
    }

    namespace Salary {
        void calculate() {
            float basic, bonus;

            cout << "Enter Basic Salary: ";
            cin >> basic;

            cout << "Enter Bonus: ";
            cin >> bonus;

            cout << "Total Salary: " << basic + bonus << endl;
        }
    }
}

int main() {
    int choice;

    do {
        cout << "1. Employee Details" << endl;
        cout << "2. Department Details" << endl;
        cout << "3. Salary Calculation" << endl;
        cout << "4. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                Company::Employee::display();
                break;

            case 2:
                Company::Department::display();
                break;

            case 3:
                Company::Salary::calculate();
                break;

            case 4:
                cout << "Exiting Program..." << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while (choice != 4);

    return 0;
}