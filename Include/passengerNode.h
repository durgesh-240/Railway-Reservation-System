#ifndef PASSENGERNODE_H
#define PASSENGERNODE_H

#include "passenger.h"

class PassengerNode {
    public:
        Passenger data;
        PassengerNode* next;

        PassengerNode(const Passenger& passenger) {
            data = passenger;
            next = NULL;
        }
};

#endif