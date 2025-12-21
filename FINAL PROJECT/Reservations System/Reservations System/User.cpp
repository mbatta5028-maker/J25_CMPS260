//
//  User.cpp
//  Reservations System
//
//  Created by mia


#include "User.h"
#include <iostream>
#include "Reservation.h"

// Log in user
User* login(std::vector<User> &users) {
    std::string email, password;
    std::cout << "Email: ";
    std::cin >> email;
    std::cout << "Password: ";
    std::cin >> password;

    for (auto &u : users) {
        if (u.email == email && u.password == password) {
            return &u;
        }
    }

    std::cout << "Invalid login.\n";
    return nullptr;
}

// Make a reservation
void makeReservation(std::vector<Reservation> &reservations, int userId) {
    std::string date, time;
    int partySize;

    std::cout << "Date (YYYY-MM-DD): ";
    std::cin >> date;
    std::cout << "Time (HH:MM): ";
    std::cin >> time;
    std::cout << "Party Size: ";
    std::cin >> partySize;

    int newId = static_cast<int>(reservations.size() + 1);
    reservations.push_back(Reservation(newId, userId, date, time, partySize));

    std::cout << "Reservation created!\n";
}

// List reservations for a user
void listReservations(std::vector<Reservation> &res, int userId) {
    bool found = false;
    for (const auto &r : res) {
        if (r.userId == userId) {
            std::cout << "Reservation ID: " << r.id
                      << ", Date: " << r.date
                      << ", Time: " << r.time
                      << ", Party Size: " << r.partySize
                      << "\n";
            found = true;
        }
    }
    if (!found) {
        std::cout << "No reservations found for this user.\n";
    }
}
