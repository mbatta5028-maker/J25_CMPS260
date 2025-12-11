//
//  main.cpp
//  Reservations System
//
//  Created by mia
//

#include <iostream>
#include "Database.h"
#include "Utils.h"

int main() {
    Database db;

    db.loadUsers();
    db.loadReservations();

    int choice = 0;       // ✅ FIXED: declare choice
    User* currentUser = nullptr;

    while (true) {        // opening brace STARTS here

        std::cout << "\n--- Reservation System Menu ---\n";
        std::cout << "1. Login\n";
        std::cout << "2. Register\n";
        std::cout << "3. Exit\n";
        std::cout << "Choose an option: ";
        std::cin >> choice;

        if (choice == 1) {
            currentUser = login(db.users);

            if (currentUser) {
                int userChoice = 0;

                while (userChoice != 3) {
                    std::cout << "\n--- User Menu ---\n";
                    std::cout << "1. Make Reservation\n";
                    std::cout << "2. View Reservations\n";
                    std::cout << "3. Logout\n";
                    std::cout << "Choose: ";
                    std::cin >> userChoice;

                    if (userChoice == 1) {
                        makeReservation(db.reservations, currentUser->id);
                        db.saveReservations();
                    }
                    else if (userChoice == 2) {
                        listReservations(db.reservations, currentUser->id);
                    }
                }
            }
        }

        else if (choice == 2) {
            User newUser = registerUser(db.users);
            db.saveUsers();
        }

        else if (choice == 3) {
            std::cout << "Goodbye!\n";
            break;
        }

        else {
            std::cout << "Invalid choice. Try again.\n";
        }

    } // ✅ properly closes WHILE LOOP

    return 0;
} // ✅ properly closes MAIN
