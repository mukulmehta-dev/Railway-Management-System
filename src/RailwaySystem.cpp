#include "../include/RailwaySystem.h"
#include <iostream>
using namespace std;

RailwaySystem::RailwaySystem() {
    trainCount = 0;
    passengerCount = 0;
}

void RailwaySystem::addTrain() {
    if (trainCount >= 10) {
        cout << "Train limit reached!\n";
        return;
    }

    cout << "\n--- Add Train ---\n";
    trains[trainCount].inputTrain();
    trainCount++;
}

void RailwaySystem::showTrains() {
    if (trainCount == 0) {
        cout << "No trains available!\n";
        return;
    }

    cout << "\n--- Train List ---\n";

    for (int i = 0; i < trainCount; i++) {
        trains[i].displayTrain();
    }
}

void RailwaySystem::searchTrain() {
    int number;
    cout << "Enter Train Number to Search: ";
    cin >> number;

    for (int i = 0; i < trainCount; i++) {
        if (trains[i].trainNo == number) {
            trains[i].displayTrain();
            return;
        }
    }

    cout << "Train not found!\n";
}

void RailwaySystem::bookTicket() {
    if (trainCount == 0) {
        cout << "No trains available!\n";
        return;
    }

    passengers[passengerCount].inputPassenger();

    for (int i = 0; i < trainCount; i++) {
        if (passengers[passengerCount].trainNo == trains[i].trainNo) {

            if (trains[i].seats <= 0) {
                cout << "No seats available!\n";
                return;
            }

            trains[i].seats--;

            cout << "Ticket booked successfully!\n";
            passengerCount++;
            return;
        }
    }

    cout << "Invalid Train Number!\n";
}

void RailwaySystem::cancelTicket() {
    string name;
    cin.ignore();

    cout << "Enter passenger name: ";
    getline(cin, name);

    for (int i = 0; i < passengerCount; i++) {
        if (passengers[i].name == name) {

            for (int j = i; j < passengerCount - 1; j++) {
                passengers[j] = passengers[j + 1];
            }

            passengerCount--;
            cout << "Ticket cancelled!\n";
            return;
        }
    }

    cout << "Passenger not found!\n";
}

void RailwaySystem::showPassengers() {

    if (passengerCount == 0) {
        cout << "No passengers found!\n";
        return;
    }

    for (int i = 0; i < passengerCount; i++) {
        passengers[i].displayPassenger();
    }
}