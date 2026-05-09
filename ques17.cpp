#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, sum = 0;

    cout << "Enter a number: ";
    cin >> n;

    sum = 0;
    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            sum += i;
        }
    }

    if (sum == n && n != 0)
        cout << n << " is a Perfect number\n";
    else
        cout << n << " is NOT a Perfect number\n";

    int temp = n, digits = 0;
    sum = 0;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    temp = n;

    while (temp > 0) {
        int digit = temp % 10;
        sum += pow(digit, digits);
        temp /= 10;
    }

    if (sum == n)
        cout << n << " is an Armstrong number\n";
    else
        cout << n << " is NOT an Armstrong number\n";

    return 0;
}