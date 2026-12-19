
//Write a C++ program to accept employee details and display the salary information in a properly formatted manner. 

#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
    int id;
    char name[20];
    float salary, bonus, total;

    cout << "Enter the Employee ID: ";
    cin >> id;

    cout << "Enter the Employee Name: ";
    cin >> name;

    cout << "Enter the Basic Salary: ";
    cin >> salary;

    cout << "Enter the Bonus: ";
    cin >> bonus;

    total = salary + bonus;

    cout << fixed << setprecision(2);

    cout<<"Employee Salary"<<endl;
    cout << "Employee ID : " << id << endl;
    cout << "Employee Name : " << name << endl;
    cout << "Basic Salary : " << salary << endl;
    cout << "Bonus : " << bonus << endl;
    cout << "Total Salary : " << total << endl;

    return 0;
}
