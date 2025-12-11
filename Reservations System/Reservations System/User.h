//
//  User.h
//  Reservations System
//
//  Created by mia

#pragma once
#include <string>

class User {
public:
    int id;
    std::string firstname;
    std::string lastname;
    std::string email;
    std::string password;

    User() {}

    User(int i, std::string fn, std::string ln, std::string e, std::string p)
        : id(i), firstname(fn), lastname(ln), email(e), password(p) {}
};

