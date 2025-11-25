//
//  utils.h
//  ReservationBackend
//
//  Created by mia 
//

#pragma once
#include <string>
#include <random>

inline std::string genToken(int len = 32) {
    static const char alphanum[] =
        "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
    std::string s; s.reserve(len);
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(0, sizeof(alphanum) - 2);
    for (int i = 0; i < len; i++) s.push_back(alphanum[dis(gen)]);
    return s;
}
