/*
.Lab    :  Programming Fundamental
.Name   :  Parsa Naseer
.Rollno :  2026-SE-30
.Date   :  12/12/26
.Purpose:  Calculate subtotal, tax, and total bill
*/
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main()
{
const double TAX_RATE = 0.18;
string itemName;
double price, subtotal, tax, total;
int quantity;
cout << "Item name : ";
getline(cin, itemName);
cout << "Unit price: ";
cin >> price;
cout << "Quantity  : ";
cin >> quantity;
subtotal = price * quantity;
tax = subtotal * TAX_RATE;
total = subtotal + tax;
cout << fixed << setprecision(2);
cout << "------------ BILL ------------" << endl;
cout << "Item      : " << itemName << endl;
cout << "Subtotal  : Rs. " << subtotal << endl;
cout << "Tax (18%) : Rs. " << tax << endl;
cout << "Total     : Rs. " << total << endl;
cout << "------------------------------" << endl;
return 0;
}

