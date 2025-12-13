//
//  Problem 5.cpp
//  Assignment 2
//
//  Created by mia
//

#include "Problem 5.hpp"
#include <iostream>
#include <string>
using namespace std;

int main() {
    string customer, movie, showtime, seat, location;
    int theater, tickets;
    double price;

    cout << "****** Welcome to Cinemagic Booking System ******\n\n";

    cout << "Enter customer name: ";
    getline(cin, customer);
    cout << "Enter movie title: ";
    getline(cin, movie);
    cout << "Enter showtime: ";
    getline(cin, showtime);
    cout << "Enter theater number: ";
    cin >> theater;
    cin.ignore();
    cout << "Enter seat number: ";
    getline(cin, seat);
    cout << "Enter number of tickets: ";
    cin >> tickets;
    cout << "Enter ticket price per person: ";
    cin >> price;
    cin.ignore();
    cout << "Enter theater location: ";
    getline(cin, location);

    double total = tickets * price;

    cout << "\n========== CINEMAGIC TICKET CONFIRMATION ==========\n";
    cout << "Customer:\t" << customer << endl;
    cout << "Movie:\t\t" << movie << endl;
    cout << "Showtime:\t" << showtime << endl;
    cout << "Theater:\t" << theater << endl;
    cout << "Seat:\t\t" << seat << endl;
    cout << "Location:\t" << location << endl;
    cout << "Tickets:\t" << tickets << endl;
    cout << "Price per Ticket:\t$" << price << endl;
    cout << "--------------------------------------------\n";
    cout << "Total:\t\t$" << total << endl;
    cout << "====================================================\n";
    cout << "Enjoy the show!\n";

    return 0;
}
