
#include <iostream>
using namespace std;

int calculateNetSalary(int employeeType, int allowance = 0, int deduction = 0) {
    int basicSalary;

    switch (employeeType) {
        case 1: basicSalary = 36800; break;
        case 2: basicSalary = 38300; break;
        case 3: basicSalary = 39800; break;
        case 4: basicSalary = 39500; break;
        case 5: basicSalary = 40500; break;
        case 6: basicSalary = 60800; break;
        case 7: basicSalary = 23400; break;
        default: return 0;
    }

    return basicSalary + allowance - deduction;
}

int main() {
    int choice;

    cin >> choice;

    if (choice >= 1 && choice <= 7) {
        cout << calculateNetSalary(choice);
    }

    return 0;
}
