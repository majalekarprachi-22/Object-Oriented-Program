#include <iostream>
#include <iomanip>
using namespace std;

void acceptMarks(int *marks, int n)
{
    cout<<"Enter the Marks:";
    for(int i = 0; i < n; i++)
    {
        
        cin >> marks[i];
    }
}

void displayMarks(int *marks, int n)
{
    for(int i = 0; i < n; i++)
    {
        cout << marks[i] << " ";
    }
    cout << endl;
}

int calculateTotal(int *marks, int n)
{
    int total = 0;

    for(int i = 0; i < n; i++)
    {
        total += marks[i];
    }

    return total;
}

float calculateAverage(int *marks, int n)
{
    return (float)calculateTotal(marks, n) / n;
}

void findHighestMarks(int *marks, int n)
{
    int highest = marks[0];

    for(int i = 1; i < n; i++)
    {
        if(marks[i] > highest)
        {
            highest = marks[i];
        }
    }

    cout << "Highest Marks = " << highest << endl;
}

void findLowestMarks(int *marks, int n)
{
    int lowest = marks[0];

    for(int i = 1; i < n; i++)
    {
        if(marks[i] < lowest)
        {
            lowest = marks[i];
        }
    }

    cout << "Lowest Marks = " << lowest << endl;
}

int main()
{
    int testCase;
    cout<<"Enter the TestCase:";
    cin >> testCase;

    int n;
    cout<<"Enter the Number:";
    cin >> n;

    int *marks = new int[n];

    acceptMarks(marks, n);

    cout << "Total Marks = " << calculateTotal(marks, n) << endl;

    cout << fixed << setprecision(2);
    cout << "Average Marks = " << calculateAverage(marks, n) << endl;

    findHighestMarks(marks, n);

    findLowestMarks(marks, n);

    delete[] marks;
    marks = nullptr;

    return 0;
}
