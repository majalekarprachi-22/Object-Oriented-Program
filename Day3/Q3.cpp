//Write a C program to maintain the marks of 5 students in three subjects using a two-dimensional array. 
//Each row represents one student, and each column represents one subject. 
//Calculate the total marks, percentage and grade of every student using user-defined functions. 

#include <iostream>
using namespace std;

int calculateTotal(int marks[])
{
    int total = 0;

    for(int i = 0; i < 3; i++)
    {
        total = total + marks[i];
    }

    return total;
}

float calculatePercentage(int total)
{
    return (total / 300.0) * 100;
}

string findGrade(float percentage)
{
    if(percentage >= 90)
        return "A";
    else if(percentage >= 75)
        return "B";
    else if(percentage >= 60)
        return "C";
    else if(percentage >= 40)
        return "D";
    else
        return "Fail";
}

int main()
{
    int marks[5][3];
    int total;
    float percentage;

    for(int i = 0; i < 5; i++)
    {
        cout << "Enter marks of Student " << i+1 << ": ";

        for(int j = 0; j < 3; j++)
        {
            cin >> marks[i][j];
        }
    }

    cout << "\nStudent Result:\n";

    for(int i = 0; i < 5; i++)
    {
        total = calculateTotal(marks[i]);

        percentage = calculatePercentage(total);

        cout << "\nStudent " << i+1;
        cout << "\nTotal: " << total;
        cout << "\nPercentage: " << percentage;
        cout << "\nGrade: " << findGrade(percentage);
        cout << "\n";
    }

    return 0;
}
