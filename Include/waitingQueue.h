#ifndef WAITINGQUEUE_H
#define WAITINGQUEUE_H

#include "passengerNode.h"

class WaitingQueue {
    private:
        PassengerNode* front;
        PassengerNode* rear;

    public:
        WaitingQueue();
        ~WaitingQueue();

        void enqueue(const Passenger& passenger);

        Passenger dequeue();

        Passenger* peek();

        bool isEmpty() const;

        int size() const;

        void displayWaitingList() const;
};

#endif