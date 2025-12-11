//
//  Utils.h
//  Reservations System
//
//  Created by mia
//

#pragma once
#include "User.h"
#include "Reservation.h"
#include <vector>

User* login(std::vector<User> &users);
User registerUser(std::vector<User> &users);
void makeReservation(std::vector<Reservation> &reservations, int userId);
void listReservations(std::vector<Reservation> &reservations, int userId);
