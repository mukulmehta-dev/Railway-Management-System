#ifndef RAILWAYSYSTEM_H
#define RAILWAYSYSTEM_H

#include "Train.h"
#include "Passenger.h"

class RailwaySystem {
private:
    Train trains[10];
    Passenger passengers[20];
    int trainCount;
    int passengerCount;

public:
    RailwaySystem();

    void addTrain();
    void showTrains();
    void searchTrain();
    void bookTicket();
    void cancelTicket();
    void showPassengers();
};

#endif