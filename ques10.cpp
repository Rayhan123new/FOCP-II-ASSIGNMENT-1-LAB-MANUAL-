#include <iostream>
using namespace std;

int main()
{
    int year;

    cout << "Enter year: ";
    cin >> year;

    if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        cout << "Leap Year (February has 29 days)";
    else
        cout << "Not a Leap Year (February has 28 days)";

    return 0;
}