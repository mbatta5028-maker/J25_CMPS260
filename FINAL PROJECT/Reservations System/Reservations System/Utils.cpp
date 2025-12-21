//
//  Utils.cpp
//  Reservations System
//
//  Created by mia
//

#include "Utils.h"
#include <iostream>

User registerUser(std::vector<User> &users) {
    std::string firstname, lastname, email, password;

    std::cout << "First Name: ";
    std::cin >> firstname;
    std::cout << "Last Name: ";
    std::cin >> lastname;
    std::cout << "Email: ";
    std::cin >> email;
    std::cout << "Password: ";
    std::cin >> password;

    int newId = static_cast<int>(users.size()) + 1;

    User u(newId, firstname, lastname, email, password);
    users.push_back(u);

    std::cout << "Registration successful!\n";

    return u;
}
