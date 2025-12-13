//
//  Problem 3.cpp
//  Assignment 2
//
//  Created by mia
//

#include "Problem 3.hpp"
#include <iostream>
#include <string>
using namespace std;

int main() {
    string c1, c2, c3;
    int h1, h2, h3;
    double r1, r2, r3;

    cout << "****** Welcome to the Freelance Invoice Generator ******\n\n";

    cout << "Client 1 Name: ";
    getline(cin, c1);
    cout << "Hours Worked: ";
    cin >> h1;
    cout << "Hourly Rate: ";
    cin >> r1;
    cin.ignore();

    cout << "\nClient 2 Name: ";
    getline(cin, c2);
    cout << "Hours Worked: ";
    cin >> h2;
    cout << "Hourly Rate: ";
    cin >> r2;
    cin.ignore();

    cout << "\nClient 3 Name: ";
    getline(cin, c3);
    cout << "Hours Worked: ";
    cin >> h3;
    cout << "Hourly Rate: ";
    cin >> r3;

    double e1 = h1 * r1;
    double e2 = h2 * r2;
    double e3 = h3 * r3;
    double total = e1 + e2 + e3;

    cout << "\n============== FREELANCER INVOICE ==============\n";
    cout << c1 << "\t" << h1 << " hrs @ $" << r1 << "/hr\t= $" << e1 << endl;
    cout << c2 << "\t" << h2 << " hrs @ $" << r2 << "/hr\t= $" << e2 << endl;
    cout << c3 << "\t" << h3 << " hrs @ $" << r3 << "/hr\t= $" << e3 << endl;
    cout << "------------------------------------------------\n";
    cout << "Total Income:\t\t\t= $" << total << endl;
    cout << "===============================================\n";
    cout << "Keep hustling!\n";

    return 0;
}
