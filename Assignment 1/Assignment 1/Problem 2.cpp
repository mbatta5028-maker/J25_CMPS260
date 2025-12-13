//
//  Problem 2.cpp
//  Assignment 1
//
//  Created by mia
//

#include "Problem 2.hpp"
#include <iostream>
using namespace std;

int main() {

    // Variable declarations
    string fullName = "Mia Battaglia";
    string nickname = "Mia";
    int age = 18;
    double height = 5.6;
    string favoriteColor = "Blue";
    string cityOfBirth = "El Paso, TX";
    string favoriteFood = "Tacos";
    int numberOfPets = 1;
    int yearsOfRunning = 5;
    string dreamVacation = "Italy";

    cout << "=====================================\n";
    cout << "           About Me Profile\n";
    cout << "=====================================\n\n";

    cout << "Full Name:\t\t" << fullName << endl;
    cout << "Nickname:\t\t" << nickname << endl;
    cout << "Age:\t\t\t" << age << endl;
    cout << "Height:\t\t\t" << height << " ft" << endl;
    cout << "Favorite Color:\t\t" << favoriteColor << endl;
    cout << "City of Birth:\t\t" << cityOfBirth << endl;
    cout << "Favorite Food:\t\t" << favoriteFood << endl;
    cout << "Number of Pets:\t\t" << numberOfPets << endl;
    cout << "Years of Running:\t" << yearsOfRunning << endl;
    cout << "Dream Vacation:\t\t" << dreamVacation << endl;

    cout << "\n-------------------------------------\n";
    cout << "Hi! My name is " << fullName << ", but most people call me " << nickname << ". ";
    cout << "I am " << age << " years old and I was born in " << cityOfBirth << ". ";
    cout << "I love the color " << favoriteColor << " and could eat " << favoriteFood << " any day. ";
    cout << "I have been running for " << yearsOfRunning << " years, and one day I hope to visit "
         << dreamVacation << "!\n";

    return 0;
}
