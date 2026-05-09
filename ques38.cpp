#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string username;
    bool valid = true;

    cout << "Enter username: ";
    getline(cin, username);

    for (char ch : username) {
        if (!isalnum(ch)) {
            valid = false;
            break;
        }
    }

    if (valid)
        cout << "Username accepted";
    else
        cout << "Invalid username";

    return 0;
}