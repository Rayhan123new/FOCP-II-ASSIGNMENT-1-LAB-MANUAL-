#include <iostream>
using namespace std;

int main()
{
    int item_no, quantity;
    float unit_price, amount, discount, final_bill;

    cout << "Enter Item Number: ";
    cin >> item_no;

    cout << "Enter Quantity: ";
    cin >> quantity;

    cout << "Enter Unit Price: ";
    cin >> unit_price;

    amount = quantity * unit_price;

    discount = 0.20 * amount;

    final_bill = amount - discount;

    cout << "\nTotal Amount = " << amount;
    cout << "\nDiscount (20%) = " << discount;
    cout << "\nFinal Bill Amount = " << final_bill;

    return 0;
}