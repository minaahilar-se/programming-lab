/*
* Lab     : 03    -    T1
* Name    : Minahil Arshad
* Roll No : 2026-SE-13
* Date    : 11-12-2026
* Purpose : Shopping Bill with 18% sales tax
*/
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main () {
    const double TAX_RATE = 0.18;
    string itemName;
    double price;
    int quantity;
    
    cout << "Item name   : ";
    getline(cin,itemName);
    cout << "Unit price  : ";
    cin >> price ;
    cout << "Quantity    : ";
    cin >> quantity;
    
    double subtotal = price * quantity;
    double tax = subtotal * TAX_RATE;
    double total = subtotal + tax;
    
    cout << endl;
    
    cout << fixed << setprecision(2);
    cout << "----------- BILL -----------" << endl;
    cout << "Item            : " << itemName << endl;
    cout << "Sutotal         : Rs. " << subtotal << endl;
    cout << "Tax (18%)       : Rs. " << tax << endl;
    cout << "Total           : Rs. " << total << endl;
    cout << "---------------------------" << endl;
    
	return 0;
}
