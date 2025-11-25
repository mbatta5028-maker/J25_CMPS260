//
//  db.h
//  ReservationBackend
//
//  Created by mia 
//

#pragma once
#include <string>
#include <optional>
#include <sqlite3.h>
#include <iostream>

struct User {
    int id;
    std::string name;
    std::string email;
    std::string token;
};

class DB {
public:
    DB(const std::string &path);
    ~DB();
    bool execFile(const std::string &sqlFile);
    bool createUser(const std::string &name, const std::string &email, const std::string &password, int &outId);
    bool createReservation(int userId, const std::string &date, const std::string &time,
                           const std::string &notes, int &outId);
private:
    sqlite3 *db_;
};
