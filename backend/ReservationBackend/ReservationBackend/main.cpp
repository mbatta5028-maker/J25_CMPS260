//
//  main.cpp
//  ReservationBackend
//
//  Created by mia
//

#include <iostream>
#include "db.h"
#include "utils.h"

int main() {
    DB db("reservations.db");       // DB will be created here
    if (!db.execFile("schema.sql")) {
        std::cerr << "Failed to create database tables\n";
        return 1;
    }

    std::cout << "Database setup complete!\n";

    int userId;
    if (db.createUser("Mia", "mia@example.com", "password123", userId)) {
        std::cout << "Created user with ID: " << userId << "\n";
    }

    int resId;
    if (db.createReservation(userId, "2025-11-25", "10:00", "First booking", resId)) {
        std::cout << "Created reservation with ID: " << resId << "\n";
    }

    std::cout << "Week 2 backend setup finished.\n";
    return 0;
}
