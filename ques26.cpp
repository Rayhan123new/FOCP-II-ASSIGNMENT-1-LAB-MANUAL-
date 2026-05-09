#include <iostream>
using namespace std;

// Function to check prime
bool isPrime(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return false;
    }
    return true;
}

// Function to validate password
void checkPassword(string password) {
    bool hasUpper = false, hasLower = false;
    bool hasDigit = false, hasSpecial = false;

    for (char ch : password) {
        if (ch >= 'A' && ch <= 'Z')
            hasUpper = true;
        else if (ch >= 'a' && ch <= 'z')
            hasLower = true;
        else if (ch >= '0' && ch <= '9')
            hasDigit = true;
        else if (ch == '@' || ch == '#' || ch == '$' ||
                 ch == '%' || ch == '!' || ch == '&' || ch == '*')
            hasSpecial = true;
    }

    if (hasUpper && hasLower && hasDigit && hasSpecial)
        cout << "Password is STRONG\n";
    else
        cout << "Password is WEAK\n";
}

int main() {
    int choice;

    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Display Prime Numbers in Range\n";
        cout << "2. Validate Password\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int start, end;
                cout << "Enter start and end: ";
                cin >> start >> end;

                cout << "Prime numbers are:\n";
                for (int i = start; i <= end; i++) {
                    if (isPrime(i))
                        cout << i << " ";
                }
                cout << endl;
                break;
            }

            case 2: {
                string password;
                cout << "Enter password: ";
                cin >> password;
                checkPassword(password);
                break;
            }

            case 3:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 3);

    return 0;
}