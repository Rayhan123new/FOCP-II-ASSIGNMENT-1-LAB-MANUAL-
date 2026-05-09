#include <iostream>
using namespace std;

int main() {
    int n;
    
    cout << "Enter number of elements: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid input!";
        return 0;
    }

    int num, max;

    cout << "Enter numbers:\n";
    
    cin >> max;

    for (int i = 1; i < n; i++) {
        cin >> num;
        if (num > max) {
            max = num;
        }
    }

    cout << "Maximum value is: " << max;

    return 0;
}