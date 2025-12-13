//
//  Problem 1.cpp
//  Assignment 4
//
//  Created by mia
//

#include "Problem 1.hpp"
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    // Variable declarations for user information
    string name, gender;
    int age, heightFeet, heightInches;
    double weightPounds;
    
    // Variables for calculations
    double totalInches, bmi;
    string bmiStatus;
    
    // Display welcome message
    cout << "===== BMI Calculator =====" << endl;
    cout << endl;
    
    // Get user input
    cout << "Please enter your name: ";
    getline(cin, name);
    
    cout << "Please enter your age: ";
    cin >> age;
    cin.ignore(); // Clear input buffer
    
    cout << "Please enter your gender (male/female): ";
    getline(cin, gender);
    
    cout << "Please enter your height in feet: ";
    cin >> heightFeet;
    cin.ignore(); // Clear input buffer
    
    cout << "Please enter your height in inches: ";
    cin >> heightInches;
    cin.ignore(); // Clear input buffer
    
    cout << "Please enter your weight in pounds: ";
    cin >> weightPounds;
    cin.ignore(); // Clear input buffer
    
    cout << endl;
    
    // Calculate total height in inches
    totalInches = (heightFeet * 12) + heightInches;
    
    // Calculate BMI using the formula: BMI = 703 * (weight in pounds / inches^2)
    bmi = 703.0 * (weightPounds / (totalInches * totalInches));
    
    // Determine BMI status using conditional statements
    if (bmi < 18.5) {
        bmiStatus = "Underweight";
    } else if (bmi >= 18.5 && bmi < 25.0) {
        bmiStatus = "Normal weight";
    } else if (bmi >= 25.0 && bmi < 30.0) {
        bmiStatus = "Overweight";
    } else {
        bmiStatus = "Obese";
    }
    
    // Display results
    cout << "===== BMI RESULTS =====" << endl;
    cout << endl;
    cout << "Hi " << name << "," << endl;
    cout << "You are a " << gender << ". You are " << age << " years old. ";
    cout << "You are currently " << heightFeet << "'" << heightInches << "\" ";
    cout << "and you currently weigh " << fixed << setprecision(1) << weightPounds << " pounds. ";
    cout << "Your BMI is " << fixed << setprecision(2) << bmi << ", which is " << bmiStatus << "." << endl;
    cout << endl;
    cout << "Thank you for using the BMI Calculator!" << endl;
    
    return 0;
}
