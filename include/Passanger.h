#ifndef PASSENGER_H
#define PASSENGER_H

#include <iostream>
#include <string>
using namespace std;

class Passenger {
public:
    string name;
    int age;
    int trainNo;

    void inputPassenger();
    void displayPassenger();
};

#endif