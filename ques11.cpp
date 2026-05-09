#include <iostream>
using namespace std;
int main()
{
    int quantity;
    float price, total, discount = 0, final_amount;
    cout << "Enter number of items: ";
    cin >> quantity;
    cout << "Enter price per item: ";
    cin >> price;
    total = quantity * price;
    if(quantity > 1000)
        discount = 0.10 * total;
    final_amount = total - discount;
    cout << "\nTotal Expense = " << total;
    cout << "\nDiscount = " << discount;
    cout << "\nFinal Amount = " << final_amount;
    return 0;
}