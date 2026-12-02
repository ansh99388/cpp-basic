
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float p, r, t, amount, ci;
    cout << "Enter Principal: ";
    cin >> p;
    cout << "Enter Rate: ";
    cin >> r;
    cout << "Enter Time: ";
    cin >> t;
    amount = p * pow((1 + r / 100), t);
    ci = amount - p;
    cout << "Compound Interest = " << ci;
    
    return 0;
}
