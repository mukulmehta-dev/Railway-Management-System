#include "../include/RailwaySystem.h"
#include <iostream>

using namespace std;

int main() {

    RailwaySystem system;
    int choice;

    while (true) {

        cout << "\n===== Railway Management System =====\n";
        cout << "1. Add Train\n";
        cout << "2. Show All Trains\n";
        cout << "3. Search Train\n";
        cout << "4. Book Ticket\n";
        cout << "5. Cancel Ticket\n";
        cout << "6. Show Passenger List\n";
        cout << "7. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                system.addTrain();
                break;

            case 2:
                system.showTrains();
                break;

            case 3:
                system.searchTrain();
                break;

            case 4:
                system.bookTicket();
                break;

            case 5:
                system.cancelTicket();
                break;

            case 6:
                system.showPassengers();
                break;

            case 7:
                cout << "Exiting program...\n";
                return 0;

            default:
                cout << "Invalid choice!\n";
        }
    }
}