//
//  Problem 1.cpp
//  Assignment 3
//
//  Created by mia
//

#include "Problem 1.hpp"
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Variable declarations
    int rentalDays;
    double dailyRate, insurancePerDay, milesDriven;
    double mileageAllowance, overMileageCharge;
    
    // Calculated values
    double baseCost, insuranceCost, mileageLimit;
    double excessMiles, overageFee, totalCost;
    
    // Display welcome message
    cout << "****** Welcome to the Car Rental Cost Estimator ******" << endl;
    cout << endl;
    
    // Get user input
    cout << "Enter number of rental days: ";
    cin >> rentalDays;
    
    cout << "Enter daily rental rate ($): ";
    cin >> dailyRate;
    
    cout << "Enter insurance per day ($): ";
    cin >> insurancePerDay;
    
    cout << "Enter total miles driven: ";
    cin >> milesDriven;
    
    cout << "Enter mileage allowance per day: ";
    cin >> mileageAllowance;
    
    cout << "Enter over-mileage charge per mile ($): ";
    cin >> overMileageCharge;
    
    cout << endl;
    
    // Perform calculations
    baseCost = rentalDays * dailyRate;
    insuranceCost = rentalDays * insurancePerDay;
    mileageLimit = rentalDays * mileageAllowance;
    
    // Calculate excess miles (use 0 if under the limit)
    if (milesDriven > mileageLimit) {
        excessMiles = milesDriven - mileageLimit;
    } else {
        excessMiles = 0;
    }
    
    overageFee = excessMiles * overMileageCharge;
    totalCost = baseCost + insuranceCost + overageFee;
    
    // Display invoice with proper formatting
    cout << "============ CAR RENTAL INVOICE ============" << endl;
    
    // Display rental information
    cout << "Rental Days: " << rentalDays << endl;
    cout << "Daily Rate: $" << fixed << setprecision(2) << dailyRate << endl;
    cout << "Insurance per Day: $" << fixed << setprecision(2) << insurancePerDay << endl;
    cout << "--------------------------------------------" << endl;
    
    // Display cost breakdown
    cout << setw(25) << setfill('.') << left << "Base Cost:"
         << "$" << fixed << setprecision(2) << baseCost << endl;
    
    cout << setw(25) << setfill('.') << left << "Insurance Cost:"
         << "$" << fixed << setprecision(2) << insuranceCost << endl;
    
    cout << setw(25) << setfill('.') << left << "Mileage Limit:"
         << static_cast<int>(mileageLimit) << " miles" << endl;
    
    cout << setw(25) << setfill('.') << left << "Miles Driven:"
         << static_cast<int>(milesDriven) << " miles" << endl;
    
    cout << setw(25) << setfill('.') << left << "Excess Miles:"
         << static_cast<int>(excessMiles) << " miles" << endl;
    
    cout << setw(25) << setfill('.') << left << "Overage Fee:"
         << "$" << fixed << setprecision(2) << overageFee << endl;
    
    cout << "--------------------------------------------" << endl;
    
    // Display total cost
    cout << setw(25) << setfill('.') << left << "Total Cost:"
         << "$" << fixed << setprecision(2) << totalCost << endl;
    
    cout << "============================================" << endl;
    cout << "Thank you for choosing our rental service!" << endl;
    
    return 0;
}
