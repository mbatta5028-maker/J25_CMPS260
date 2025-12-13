//
//  Problem 4.cpp
//  Assignment 2
//
//  Created by mia 
//

#include "Problem 4.hpp"
#include <iostream>
#include <string>
using namespace std;

int main() {
    string name, nickname, email, phone, location, job, company, hobby, color, quote;

    cout << "****** Welcome to the Guest Profile Generator ******\n\n";

    cout << "Enter your full name: ";
    getline(cin, name);
    cout << "Enter your preferred name: ";
    getline(cin, nickname);
    cout << "Enter your email address: ";
    getline(cin, email);
    cout << "Enter your phone number: ";
    getline(cin, phone);
    cout << "Enter your city and state: ";
    getline(cin, location);
    cout << "Enter your occupation: ";
    getline(cin, job);
    cout << "Enter your company or school: ";
    getline(cin, company);
    cout << "Enter your favorite hobby: ";
    getline(cin, hobby);
    cout << "Enter your favorite color: ";
    getline(cin, color);
    cout << "Enter a short quote or motto: ";
    getline(cin, quote);

    cout << "\n=========== GUEST PROFILE SHEET ===========\n\n";
    cout << "Name:\t\t" << name << endl;
    cout << "Preferred Name:\t" << nickname << endl;
    cout << "Email:\t\t" << email << endl;
    cout << "Phone:\t\t" << phone << endl;
    cout << "Location:\t" << location << endl;
    cout << "Occupation:\t" << job << endl;
    cout << "Company/School:\t" << company << endl;
    cout << "Hobby:\t\t" << hobby << endl;
    cout << "Favorite Color:\t" << color << endl;
    cout << "\nQuote:\n" << quote << endl;
    cout << "\n===========================================\n";
    cout << "Thank you for sharing your profile!\n";

    return 0;
}
