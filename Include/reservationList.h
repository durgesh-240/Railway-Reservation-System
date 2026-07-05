#ifndef RESERVATIONLIST_H
#define RESERVATIONLIST_H

#include "passengerNode.h"

class ReservationList {
    private:
        PassengerNode* head;
        PassengerNode* tail;

    public:
        ReservationList();
        ~ReservationList();

        void insertPassenger(const Passenger& passenger);

        bool deletePassenger(int passengerID);

        Passenger* searchPassenger(int passengerID);

        void displayPassengers() const;

        int countPassengers() const;

        bool isEmpty() const;

        bool removePassenger(
            int passengerID,
            Passenger& removedPassenger
        );
};

#endif