//
//  Database.h
//  Reservations System
//
//  Created by mia
//

#pragma once
#include <vector>
#include "User.h"
#include "Reservation.h"

class Database {
public:
    std::vector<User> users;
    std::vector<Reservation> reservations;

    void loadUsers();
    void saveUsers();

    void loadReservations();
    void saveReservations();
};
