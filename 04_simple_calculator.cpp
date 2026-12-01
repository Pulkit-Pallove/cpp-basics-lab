#include <iostream>
using namespace std;

int main() {
    double x, y;
    char op;

    cout << "Enter two numbers and an operator: ";
    cin >> x >> y >> op;

    switch (op) {
        case '+':
            cout << "Result: " << x + y << endl;
            break;

        case '-':
            cout << "Result: " << x - y << endl;
            break;

        case '*':
            cout << "Result: " << x * y << endl;
            break;

        case '/':
            if (y == 0) {
                cout << "Error: Division by zero" << endl;
            }
            else {
                cout << "Result: " << x / y << endl;
            }
            break;

        default:
            cout << "Invalid operator" << endl;
    }

    return 0;
}