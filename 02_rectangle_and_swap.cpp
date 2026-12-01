#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a, b;

    cout << "Enter length and width: ";
    cin >> a >> b;

    int area = a * b;
    int perimeter = 2 * (a + b);

    double diagonal = sqrt(
        static_cast<double>(a) * a +
        static_cast<double>(b) * b
    );

    cout << "Area: " << area
         << " | Perimeter: " << perimeter << endl;

    cout << "Diagonal: " << diagonal << endl;

    int temp = a;
    a = b;
    b = temp;

    cout << "After Swap: a = " << a
         << ", b = " << b << endl;

    return 0;
}