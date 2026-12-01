#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter an integer: ";
    cin >> n;

    if (n > 0) {
        cout << "Sign: Positive";
    }
    else if (n < 0) {
        cout << "Sign: Negative";
    }
    else {
        cout << "Sign: Zero";
    }

    cout << " | Parity: ";

    if (n % 2 == 0) {
        cout << "Even" << endl;
    }
    else {
        cout << "Odd" << endl;
    }

    return 0;
}