#ifndef CANCELLATIONSTACK_H
#define CANCELLATIONSTACK_H

#include "passengerNode.h"

class CancellationStack {
    private:
        PassengerNode* top;
    
    public:
        CancellationStack();
        ~CancellationStack();

        void push(const Passenger& Passenger);

        Passenger pop();

        Passenger* peek();

        bool isEmpty() const;

        int size() const;

        void displayHistory() const;
};

#endif