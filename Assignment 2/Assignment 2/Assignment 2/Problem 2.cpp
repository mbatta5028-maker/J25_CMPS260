//
//  Problem 2.cpp
//  Assignment 2
//
//  Created by mia
//

#include "Problem 2.hpp"
#include <iostream>
using namespace std;

int main() {
    double locA, locB, locC, mpg, gasPrice, gearWeight;

    cout << "****** Welcome to the Photography Trip Planner ******\n\n";

    cout << "Miles to Location A: ";
    cin >> locA;
    cout << "Miles to Location B: ";
    cin >> locB;
    cout << "Miles to Location C: ";
    cin >> locC;
    cout << "Fuel efficiency (MPG): ";
    cin >> mpg;
    cout << "Gas price per gallon: ";
    cin >> gasPrice;
    cout << "Camera gear weight (lbs): ";
    cin >> gearWeight;

    double totalMiles = locA + locB + locC;
    double fuelCost = (totalMiles / mpg) * gasPrice;
    double weightFee = gearWeight * 0.15;
    double totalCost = fuelCost + weightFee;

    cout << "\n=========== PHOTOGRAPHY TRIP PLANNER ===========\n";
    cout << "Total Distance:\t\t" << totalMiles << " miles\n";
    cout << "Fuel Efficiency:\t" << mpg << " MPG\n";
    cout << "Gas Price:\t\t$" << gasPrice << endl;
    cout << "Camera Gear Weight:\t" << gearWeight << " lbs\n";
    cout << "-----------------------------------------------\n";
    cout << "Estimated Fuel Cost:\t$" << fuelCost << endl;
    cout << "Weight Fee Estimate:\t$" << weightFee << endl;
    cout << "-----------------------------------------------\n";
    cout << "Estimated Total Cost:\t$" << totalCost << endl;
    cout << "===============================================\n";
    cout << "Shoot smart. Travel safe!\n";

    return 0;
}
