#include <iostream>
using namespace std;

int main()
{
    float radius, area;

    cout << "Enter radius of the fountain: ";
    cin >> radius;

    area = 3.14 * radius * radius;

    cout << "Area of the circular fountain = " << area;

    return 0;
}