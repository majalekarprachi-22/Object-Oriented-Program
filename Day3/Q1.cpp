
#include <iostream>
using namespace std;

int main()
{
    int arr[7], temp;

    cout << "Enter 7 elements: ";

    for(int i = 0; i < 7; i++)
    {
        cin >> arr[i];
    }

    cout << "Original Array: ";

    for(int i = 0; i < 7; i++)
    {
        cout << arr[i] << " ";
    }

    for(int i = 0; i < 7/2; i++)
    {
        temp = arr[i];
        arr[i] = arr[6-i];
        arr[6-i] = temp;
    }

    cout << "\nReversed Array: ";

    for(int i = 0; i < 7; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
