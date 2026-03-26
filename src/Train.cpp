#include "../include/Train.h"
#include <limits>

void Train::inputTrain() {
    cout << "Enter Train Number: ";
    cin >> trainNo;
    cin.ignore();

    cout << "Enter Train Name: ";
    getline(cin, name);

    cout << "Enter Source: ";
    getline(cin, source);

    cout << "Enter Destination: ";
    getline(cin, destination);

    cout << "Enter Fare: ";
    cin >> fare;

    cout << "Enter Seats Available: ";
    cin >> seats;
}

void Train::displayTrain() {
    cout << "Train No: " << trainNo
         << " | Name: " << name
         << " | From: " << source
         << " | To: " << destination
         << " | Fare: ₹" << fare
         << " | Seats: " << seats
         << endl;
}