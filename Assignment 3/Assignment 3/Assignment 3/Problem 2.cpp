//
//  Problem 2.cpp
//  Assignment 3
//
//  Created by mia on 12/13/25.
//

#include "Problem 2.hpp"
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Variable declarations
    double monthlyIncome, rent, utilities, groceries, transportation;
    double savingsGoalPercent;
    
    // Calculated values
    double totalExpenses, savingsGoalAmount, remainingBalance;
    
    // Display welcome message
    cout << "****** Welcome to the Monthly Budget & Savings Planner ******" << endl;
    cout << endl;
    
    // Get user input
    cout << "Enter your monthly income ($): ";
    cin >> monthlyIncome;
    
    cout << "Enter your rent or mortgage cost ($): ";
    cin >> rent;
    
    cout << "Enter your utilities cost ($): ";
    cin >> utilities;
    
    cout << "Enter your groceries cost ($): ";
    cin >> groceries;
    
    cout << "Enter your transportation cost ($): ";
    cin >> transportation;
    
    cout << "Enter your desired savings goal (% of income): ";
    cin >> savingsGoalPercent;
    
    cout << endl;
    
    // Perform calculations
    totalExpenses = rent + utilities + groceries + transportation;
    savingsGoalAmount = (savingsGoalPercent / 100.0) * monthlyIncome;
    remainingBalance = monthlyIncome - totalExpenses - savingsGoalAmount;
    
    // Display budget report with proper formatting
    cout << "============== MONTHLY BUDGET REPORT ==============" << endl;
    
    cout << setw(30) << setfill(' ') << left << "Monthly Income:"
         << "$" << fixed << setprecision(2) << monthlyIncome << endl;
    
    cout << "----------------------------------------------------" << endl;
    
    // Display expense breakdown
    cout << setw(30) << setfill('.') << left << "Rent / Mortgage:"
         << "$" << fixed << setprecision(2) << rent << endl;
    
    cout << setw(30) << setfill('.') << left << "Utilities:"
         << "$" << fixed << setprecision(2) << utilities << endl;
    
    cout << setw(30) << setfill('.') << left << "Groceries:"
         << "$" << fixed << setprecision(2) << groceries << endl;
    
    cout << setw(30) << setfill('.') << left << "Transportation:"
         << "$" << fixed << setprecision(2) << transportation << endl;
    
    cout << "----------------------------------------------------" << endl;
    
    // Display totals
    cout << setw(30) << setfill('.') << left << "Total Expenses:"
         << "$" << fixed << setprecision(2) << totalExpenses << endl;
    
    cout << setw(30) << setfill('.') << left
         << "Savings Goal (" + to_string(static_cast<int>(savingsGoalPercent)) + "%):"
         << "$" << fixed << setprecision(2) << savingsGoalAmount << endl;
    
    cout << setw(30) << setfill('.') << left << "Remaining Balance:"
         << "$" << fixed << setprecision(2) << remainingBalance << endl;
    
    cout << "====================================================" << endl;
    cout << "Smart planning leads to financial freedom!" << endl;
    
    return 0;
}
