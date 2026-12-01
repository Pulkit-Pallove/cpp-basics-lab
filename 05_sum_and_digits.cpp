#include <iostream>
using namespace std;

int main() {
    long long n;

    cout << "Enter a positive integer: ";
    cin >> n;

    // Calculate sum from 1 to n using for loop
    long long sum = 0;

    for (long long i = 1; i <= n; i++) {
        sum += i;
    }

    // Count digits and calculate digit sum
    long long temp = n;
    int digits = 0;
    long long digitSum = 0;

    while (temp > 0) {
        int digit = temp % 10;
        digitSum += digit;
        digits++;
        temp /= 10;
    }

    cout << "Sum 1.." << n << ": " << sum
         << " | Digits: " << digits
         << " | Digit Sum: " << digitSum << endl;

    return 0;
}