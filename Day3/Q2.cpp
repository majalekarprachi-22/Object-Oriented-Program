//Write a C program to accept two matrices of size 3 × 3 from the user and perform matrix addition. 
The program should add the corresponding elements of both matrices and store the resultant values in a third matrix named result. 

#include <iostream>
using namespace std;

int main()
{
    int matrixA[3][3], matrixB[3][3], result[3][3];

    cout << "Enter Matrix A elements: ";

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            cin >> matrixA[i][j];
        }
    }

    cout << "Enter Matrix B elements: ";

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            cin >> matrixB[i][j];
        }
    }

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            result[i][j] = matrixA[i][j] + matrixB[i][j];
        }
    }

    cout << "Resultant Matrix: " << endl;

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            cout << result[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
