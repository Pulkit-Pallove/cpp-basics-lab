#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int rollNumber;
    double targetScore;

    cout << "Enter Roll Number: ";
    cin >> rollNumber;

    cout << "Enter Target Score: ";
    cin >> targetScore;

    cout << fixed << setprecision(1);

    cout << "\nRoll Number: " << rollNumber
         << " | Target Score: " << targetScore << "%" << endl;

    return 0;
}
