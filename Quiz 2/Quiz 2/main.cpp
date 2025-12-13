//
//  main.cpp
//  Quiz 2
//
//  Created by mia
//

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    // Define coffee prices as constants
    const double SMALL_PRICE = 2.25;
    const double MEDIUM_PRICE = 3.00;
    const double LARGE_PRICE = 3.75;
    
    // Variable declarations for user input
    int smallCoffees, mediumCoffees, largeCoffees;
    double taxRate;
    
    // Calculated values
    double smallTotal, mediumTotal, largeTotal;
    double subtotal, taxAmount, total;
    
    // Display welcome message
    cout << "****** Welcome to the Coffee Shop Order Calculator ******" << endl;
    cout << endl;
    
    // Get user input for order quantities
    cout << "Enter number of small coffees: ";
    cin >> smallCoffees;
    cin.ignore(); // Clear input buffer
    
    cout << "Enter number of medium coffees: ";
    cin >> mediumCoffees;
    cin.ignore(); // Clear input buffer
    
    cout << "Enter number of large coffees: ";
    cin >> largeCoffees;
    cin.ignore(); // Clear input buffer
    
    cout << "Enter tax rate (%): ";
    cin >> taxRate;
    cin.ignore(); // Clear input buffer
    
    cout << endl;
    
    // Perform calculations
    smallTotal = smallCoffees * SMALL_PRICE;
    mediumTotal = mediumCoffees * MEDIUM_PRICE;
    largeTotal = largeCoffees * LARGE_PRICE;
    
    subtotal = smallTotal + mediumTotal + largeTotal;
    taxAmount = (taxRate / 100.0) * subtotal;
    total = subtotal + taxAmount;
    
    // Display receipt with proper formatting
    cout << "================= COFFEE ORDER RECEIPT =================" << endl;
    
    // Display each coffee type with quantity and individual totals
    cout << "Small Coffees (" << smallCoffees << " x $"
         << fixed << setprecision(2) << SMALL_PRICE << "): $"
         << fixed << setprecision(2) << smallTotal << endl;
    
    cout << "Medium Coffees (" << mediumCoffees << " x $"
         << fixed << setprecision(2) << MEDIUM_PRICE << "): $"
         << fixed << setprecision(2) << mediumTotal << endl;
    
    cout << "Large Coffees (" << largeCoffees << " x $"
         << fixed << setprecision(2) << LARGE_PRICE << "): $"
         << fixed << setprecision(2) << largeTotal << endl;
    
    cout << "--------------------------------------------------------" << endl;
    
    // Display subtotal with formatted alignment
    cout << setw(30) << setfill('.') << left << "Subtotal:"
         << "$" << fixed << setprecision(2) << subtotal << endl;
    
    // Display tax with percentage in label
    // Format tax rate to show proper decimal places
    cout << setw(30) << setfill('.') << left << "Tax ("
         << fixed << setprecision(2) << taxRate << "%):"
         << "$" << fixed << setprecision(2) << taxAmount << endl;
    
    cout << "--------------------------------------------------------" << endl;
    
    // Display total amount due
    cout << setw(30) << setfill('.') << left << "Total Amount Due:"
         << "$" << fixed << setprecision(2) << total << endl;
    
    cout << "========================================================" << endl;
    cout << "Thank you for supporting local coffee!" << endl;
    
    return 0;
}
