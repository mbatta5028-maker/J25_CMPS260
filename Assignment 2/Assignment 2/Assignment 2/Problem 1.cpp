//
//  Problem 1.cpp
//  Assignment 2
//
//  Created by mia 
//

#include "Problem 1.hpp"
#include <iostream>
#include <string>
using namespace std;

int main() {
    string item1, item2, accessory;
    double price1, price2, price3;

    cout << "****** Welcome to the Tech Store Purchase Invoice Generator ******\n\n";

    cout << "Enter name of Tech Item #1: ";
    getline(cin, item1);
    cout << "Enter price: ";
    cin >> price1;
    cin.ignore();

    cout << "\nEnter name of Tech Item #2: ";
    getline(cin, item2);
    cout << "Enter price: ";
    cin >> price2;
    cin.ignore();

    cout << "\nEnter name of Accessory: ";
    getline(cin, accessory);
    cout << "Enter price: ";
    cin >> price3;

    double subtotal = price1 + price2 + price3;
    double tax = subtotal * 0.095;
    double total = subtotal + tax;

    cout << "\n=========== TECH STORE INVOICE ===========\n";
    cout << item1 << "\t\t$" << price1 << endl;
    cout << item2 << "\t$" << price2 << endl;
    cout << accessory << "\t\t$" << price3 << endl;
    cout << "------------------------------------------\n";
    cout << "Subtotal:\t\t$" << subtotal << endl;
    cout << "Sales Tax (9.5%):\t$" << tax << endl;
    cout << "Total:\t\t\t$" << total << endl;
    cout << "==========================================\n";
    cout << "Thank you for shopping with us!\n";

    return 0;
}
