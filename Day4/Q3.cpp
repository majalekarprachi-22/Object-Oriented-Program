//Write a menu-driven C++ program to perform various string manipulation operations using userdefined functions (represent string using array of characters) 
//The program should accept a string from the user and provide a menu containing different string operations. Based on the user's choice, the program should perform the selected operation using an appropriate user-defined function. 

#include <iostream>
using namespace std;

int findLength(char str[])
{
    int i = 0;

    while(str[i] != '\0')
    {
        i++;
    }

    return i;
}

void palindrome(char str[])
{
    int i = 0, j = findLength(str) - 1;
    int flag = 1;

    while(i < j)
    {
        if(str[i] != str[j])
        {
            flag = 0;
            break;
        }

        i++;
        j--;
    }

    if(flag == 1)
        cout << "String is Palindrome";
    else
        cout << "String is Not Palindrome";
}

int countVowels(char str[])
{
    int count = 0;

    for(int i = 0; str[i] != '\0'; i++)
    {
        if(str[i]=='a' || str[i]=='e' || str[i]=='i' ||
           str[i]=='o' || str[i]=='u' || str[i]=='A' ||
           str[i]=='E' || str[i]=='I' || str[i]=='O' ||
           str[i]=='U')
        {
            count++;
        }
    }

    return count;
}

void uppercase(char str[])
{
    for(int i = 0; str[i] != '\0'; i++)
    {
        if(str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i] - 32;
        }
    }

    cout << "Uppercase String: " << str;
}

int main()
{
    char str[100];
    int choice;

    cout << "Enter String: ";
    cin.getline(str, 100);

    do
    {
        cout << "\n\nSTRING MANIPULATION MENU";
        cout << "\n1. Find Length of String";
        cout << "\n2. Check Palindrome";
        cout << "\n3. Count Vowels";
        cout << "\n4. Convert into Uppercase";
        cout << "\n5. Exit";

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Length of String = " << findLength(str);
                break;

            case 2:
                palindrome(str);
                break;

            case 3:
                cout << "Total Vowels = " << countVowels(str);
                break;

            case 4:
                uppercase(str);
                break;

            case 5:
                cout << "Exiting Program";
                break;

            default:
                cout << "Invalid Choice";
        }

    } while(choice != 5);

    return 0;
}
