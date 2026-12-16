// Name : Umer Masroor Khalid
// Roll No: 2026-SE-19
// LAB03_T1.cpp
// Shopping bill with 18% tax
#include <iostream>
#include <iomanip> // for 2 decimal places
#include <string>  // for item name
using namespace std;

int main() {
	// Tax rate is fixed
	const double TAX_RATE = 0.18;

	// Variables for input
	string itemName;  // item name
	double unitPrice; // price can have point
	int quantity;     // quantity is full number

	// Take input from user
	cout << "Item name : ";
	getline(cin, itemName); // full name with space
	cout << "Unit price: ";
	cin >> unitPrice;
	cout << "Quantity  : ";
	cin >> quantity;

	// Calculate bill
	double subtotal = unitPrice * quantity; // price x quantity
	double tax = subtotal * TAX_RATE; // 18% tax
	double total = subtotal + tax; // final bill

	// Show 2 decimals like 120.50
	cout << fixed << setprecision(2);

	// Print bill
	cout << "----------------------------" << endl; // top border
	cout << "\t\tBILL" << endl; // title with tab
	cout << "Item\t\t: " << itemName << endl; 
	cout << "Subtotal\t: Rs. " << subtotal << endl; // without tax
	cout << "Tax (18%)\t: Rs. " << tax << endl; // tax amount
	cout << "Total\t\t: Rs. " << total << endl; // with tax
	cout << "----------------------------" << endl; // bottom border

	return 0;
}
