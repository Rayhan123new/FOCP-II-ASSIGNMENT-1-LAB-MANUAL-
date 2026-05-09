#include <iostream>
using namespace std;

int main() {
    string id;
    
    cout << "Enter ID: ";
    cin >> id;

    bool isPalindrome = true;

    int start = 0;
    int end = id.length() - 1;

    while (start < end) {
        if (id[start] != id[end]) {
            isPalindrome = false;
            break;
        }
        start++;
        end--;
    }

    if (isPalindrome)
        cout << id << " is a Palindrome";
    else
        cout << id << " is NOT a Palindrome";

    return 0;
}