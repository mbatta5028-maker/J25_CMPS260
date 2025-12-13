//
//  Problem 3.cpp
//  Assignment 1
//
//  Created by mia
//

#include "Problem 3.hpp"
#include <iostream>
using namespace std;

int main() {

    // Income
    double paycheck = 2500.00;

    // Expenses
    double rent = 900.00;
    double groceries = 300.00;
    double transportation = 150.00;
    double phoneBill = 80.00;
    double internet = 70.00;
    double entertainment = 120.00;
    double eatingOut = 180.00;

    // Savings
    double savePercentage = 0.20;

    // Calculations
    double totalExpenses = rent + groceries + transportation + phoneBill +
                           internet + entertainment + eatingOut;

    double remainingBalance = paycheck - totalExpenses;
    double savingsAmount = remainingBalance * savePercentage;
    double finalSpendingMoney = remainingBalance - savingsAmount;

    cout << "=========================================\n";
    cout << "     Monthly Budget Breakdown\n";
    cout << "=========================================\n\n";

    cout << "Paycheck:\t\t$" << paycheck << endl;

    cout << "\nExpenses:\n";
    cout << "Rent:\t\t\t$" << rent << endl;
    cout << "Groceries:\t\t$" << groceries << endl;
    cout << "Transportation:\t\t$" << transportation << endl;
    cout << "Phone Bill:\t\t$" << phoneBill << endl;
    cout << "Internet:\t\t$" << internet << endl;
    cout << "Entertainment:\t\t$" << entertainment << endl;
    cout << "Eating Out:\t\t$" << eatingOut << endl;

    cout << "\n-----------------------------------------\n";
    cout << "Total Expenses:\t\t$" << totalExpenses << endl;
    cout << "Remaining Balance:\t$" << remainingBalance << endl;
    cout << "Savings (20%):\t\t$" << savingsAmount << endl;
    cout << "Final Spending Money:\t$" << finalSpendingMoney << endl;

    cout << "\nGreat job managing your money and planning for the future!\n";

    return 0;
}
