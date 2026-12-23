#include <iostream>
using namespace std;

inline float simpleInterest(float p, float r, float t) {
    return (p * r * t) / 100;
}

int main() {
    float principal, rate, time, si;

    cout << "Enter Principal Amount: ";
    cin >> principal;

    cout << "Enter Rate of Interest: ";
    cin >> rate;

    cout << "Enter Time (in years): ";
    cin >> time;

    si = simpleInterest(principal, rate, time);

    cout << "Simple Interest = " << si << endl;

    return 0;
}