#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double base, exp;
    cout << "Enter base and exponent: ";
    cin >> base >> exp;
    cout << "Result = " << pow(base, exp) << endl;
    return 0;
}
