#ifndef TRAIN_H
#define TRAIN_H
#include <iostream>
#include <string>
using namespace std;

class Train {
public:
    int trainNo;
    string name;
    string source;
    string destination;
    float fare;
    int seats;

    void inputTrain();
    void displayTrain();
};

#endif