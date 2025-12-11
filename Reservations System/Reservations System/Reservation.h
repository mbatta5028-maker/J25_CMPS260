//
//  Reservation.h
//  Reservations System
//
//  Created by mia
//
#pragma once
#include <string>

class Reservation {
public:
    int id;
    int userId;
    std::string date;
    std::string time;
    int partySize;
    std::string status;

    Reservation() {}
    Reservation(int i, int uid, std::string d, std::string t, int p, std::string s="confirmed")
        : id(i), userId(uid), date(d), time(t), partySize(p), status(s) {}
};
