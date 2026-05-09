#include <iostream>
#include <string>
#include <sstream>
#include <cctype>
using namespace std;

int main() {
    string input, word, cleaned = "";
    int wordCount = 0, digitCount = 0, specialCount = 0;
    bool valid = true;

    cout << "Enter a string: ";
    getline(cin, input);

    stringstream ss(input);

    while (ss >> word) {
        if (!cleaned.empty())
            cleaned += " ";

        cleaned += word;
        wordCount++;
    }

    for (int i = 0; i < cleaned.length(); i++) {
        cleaned[i] = tolower(cleaned[i]);
    }

    if (!cleaned.empty()) {
        cleaned[0] = toupper(cleaned[0]);
    }

    for (char ch : cleaned) {

        if (isdigit(ch)) {
            digitCount++;
        }
        else if (!(isalnum(ch) || ch == ' ')) {
            specialCount++;
            valid = false;
        }
    }

    cout << "\nNormalized String: " << cleaned << endl;

    cout << "Total Words: " << wordCount << endl;
    cout << "Total Digits: " << digitCount << endl;
    cout << "Total Special Characters: " << specialCount << endl;

    if (valid)
        cout << "Validation Successful: String contains only alphabets, digits, and spaces." << endl;
    else
        cout << "Validation Failed: String contains invalid special characters." << endl;

    return 0;
}