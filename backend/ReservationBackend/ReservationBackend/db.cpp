//
//  db.cpp
//  ReservationBackend
//
//  Created by mia 
//

#include "db.h"
#include <fstream>
#include <sstream>

DB::DB(const std::string &path) {
    if (sqlite3_open(path.c_str(), &db_)) {
        std::cerr << "Can't open database at " << path << "\n";
        db_ = nullptr;
    }
}

DB::~DB() {
    if (db_) sqlite3_close(db_);
}

bool DB::execFile(const std::string &sqlFile) {
    std::ifstream file(sqlFile);
    if (!file.is_open()) {
        std::cerr << "Cannot open SQL file: " << sqlFile << "\n";
        return false;
    }
    std::stringstream buffer;
    buffer << file.rdbuf();
    std::string sql = buffer.str();
    char *errMsg = nullptr;
    if (sqlite3_exec(db_, sql.c_str(), nullptr, nullptr, &errMsg) != SQLITE_OK) {
        std::cerr << "SQL error: " << errMsg << "\n";
        sqlite3_free(errMsg);
        return false;
    }
    return true;
}

bool DB::createUser(const std::string &name, const std::string &email, const std::string &password, int &outId) {
    std::string sql = "INSERT INTO users (name,email,password) VALUES ('" + name + "','" + email + "','" + password + "');";
    char *errMsg = nullptr;
    if (sqlite3_exec(db_, sql.c_str(), nullptr, nullptr, &errMsg) != SQLITE_OK) {
        std::cerr << "SQL error (createUser): " << errMsg << "\n";
        sqlite3_free(errMsg);
        return false;
    }
    outId = (int)sqlite3_last_insert_rowid(db_);
    return true;
}

bool DB::createReservation(int userId, const std::string &date, const std::string &time, const std::string &notes, int &outId) {
    std::string sql = "INSERT INTO reservations (user_id,date,time,notes) VALUES (" + std::to_string(userId) + ",'" + date + "','" + time + "','" + notes + "');";
    char *errMsg = nullptr;
    if (sqlite3_exec(db_, sql.c_str(), nullptr, nullptr, &errMsg) != SQLITE_OK) {
        std::cerr << "SQL error (createReservation): " << errMsg << "\n";
        sqlite3_free(errMsg);
        return false;
    }
    outId = (int)sqlite3_last_insert_rowid(db_);
    return true;
}
