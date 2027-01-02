#include <iostream>
#include <string>
#include <sstream>
#include <cctype>
using namespace std;

class Student
{
private:
    string studentName;
    int marks;
    string grade;

public:
    void accept()
    {
        string first;
        cin >> first;

        bool isNumber = true;

        for(int i = 0; i < first.length(); i++)
        {
            if(!isdigit(first[i]))
            {
                isNumber = false;
                break;
            }
        }

        if(isNumber)
        {
            cin >> studentName;
        }
        else
        {
            studentName = first;
        }

        cin >> marks;
    }

    void validateMarks()
    {
        if(marks < 0)
        {
            throw marks;
        }
        else if(marks > 100)
        {
            throw string("Marks cannot be more than 100");
        }
    }

    void calculateGrade()
    {
        if(marks >= 75)
            grade = "A";
        else if(marks >= 60)
            grade = "B";
        else if(marks >= 40)
            grade = "C";
        else
            grade = "Fail";
    }

    void display()
    {
        cout << "Grade " << grade << endl;
    }
};

int main()
{
    Student s1;

    s1.accept();

    try
    {
        s1.validateMarks();
        s1.calculateGrade();
        s1.display();
    }
    catch(int)
    {
        cout << "Exception Caught!" << endl;
        cout << "Error: Marks cannot be negative" << endl;
    }
    catch(string e)
    {
        cout << "Exception Caught!" << endl;
        cout << "Error: " << e << endl;
    }
    catch(...)
    {
        cout << "Exception: Unknown error occurred" << endl;
    }

    return 0;
}
