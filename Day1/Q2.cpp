//Write a C++ program to accept a person's age and validate the input. 

#include<iostream>
using namespace std;

int main()
{
    int age;

    cout << "Enter Age: ";
    cin >> age;

    while(age < 1 || age > 120)
    {
        cout << "Invalid Age! Please enter age between 1 and 120." << endl;

        cout << "Enter Age: ";
        cin >> age;
    }