#include "../include/Passenger.h"
#include <limits>

void Passenger::inputPassenger() {
    cin.ignore();

    cout << "Enter Passenger Name: ";
    getline(cin, name);

    cout << "Enter Age: ";
    cin >> age;

    cout << "Enter Train Number to Book: ";
    cin >> trainNo;
}

void Passenger::displayPassenger() {
    cout << "Name: " << name
         << " | Age: " << age
         << " | Train No: " << trainNo
         << endl;
}