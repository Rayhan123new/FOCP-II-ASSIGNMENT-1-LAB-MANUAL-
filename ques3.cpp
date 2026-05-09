#include <iostream>
using namespace std;

int main()
{
    int choice;
    double c, f;

    cout << "1. Fahrenheit to Celsius\n";
    cout << "2. Celsius to Fahrenheit\n";
    cout << "Enter choice: ";
    cin >> choice;

    if(choice == 1)
    {
        cout << "Enter temperature in Fahrenheit: ";
        cin >> f;
        c = (5.0/9) * (f - 32);
        cout << "Temperature in Celsius = " << c;
    }
    else if(choice == 2)
    {
        cout << "Enter temperature in Celsius: ";
        cin >> c;
        f = (9.0/5) * c + 32;
        cout << "Temperature in Fahrenheit = " << f;
    }
    else
    {
        cout << "Invalid choice";
    }

    return 0;
}