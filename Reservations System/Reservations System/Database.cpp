//
//  Database.cpp
//  Reservations System
//
//  Created by mia
//
#include "Database.h"
#include <fstream>
#include <iostream>
#include <sstream>

// Load users from file
void Database::loadUsers() {
    users.clear();
    std::ifstream file("users.txt");
    if (!file.is_open()) return;

    std::string line;
    while (std::getline(file, line)) {
        std::stringstream ss(line);
        int id;
        std::string first, last, email, password;
        char comma;

        ss >> id >> comma;
        std::getline(ss, first, ',');
        std::getline(ss, last, ',');
        std::getline(ss, email, ',');
        std::getline(ss, password, ',');

        users.push_back(User(id, first, last, email, password));
    }
}

// Save users to file
void Database::saveUsers() {
    std::ofstream file("users.txt");
    if (!file.is_open()) return;

    for (const auto &u : users) {
        file << u.id << ',' << u.firstname << ',' << u.lastname << ',' << u.email << ',' << u.password << '\n';
    }
}

// Load reservations from file
void Database::loadReservations() {
    reservations.clear();
    std::ifstream file("reservations.txt");
    if (!file.is_open()) return;

    std::string line;
    while (std::getline(file, line)) {
        std::stringstream ss(line);
        int id, userId, partySize;
        std::string date, time;
        char comma;

        ss >> id >> comma >> userId >> comma;
        std::getline(ss, date, ',');
        std::getline(ss, time, ',');
        ss >> partySize;

        reservations.push_back(Reservation(id, userId, date, time, partySize));
    }
}

// Save reservations to file
void Database::saveReservations() {
    std::ofstream file("reservations.txt");
    if (!file.is_open()) return;

    for (const auto &r : reservations) {
        file << r.id << ',' << r.userId << ',' << r.date << ',' << r.time << ',' << r.partySize << '\n';
    }
}
