#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c, d, root1, root2;
    cout << "Enter coefficients a, b, c: ";
    cin >> a >> b >> c;

    d = b*b - 4*a*c;

    if (d > 0) {
        root1 = (-b + sqrt(d)) / (2*a);
        root2 = (-b - sqrt(d)) / (2*a);
        cout << "Roots are real and distinct: " << root1 << " and " << root2 << endl;
    } else if (d == 0) {
        root1 = -b / (2*a);
        cout << "Roots are real and equal: " << root1 << endl;
    } else {
        double realPart = -b / (2*a);
        double imagPart = sqrt(-d) / (2*a);
        cout << "Roots are complex: " << realPart << " ± " << imagPart << "i" << endl;
    }

    return 0;
}
