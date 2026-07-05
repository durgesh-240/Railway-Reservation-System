#ifndef RAILWAYSYSTEM_H
#define RAILWAYSYSTEM_H

#include <vector>
#include "train.h"
#include "reservationList.h"
#include "waitingQueue.h"
#include "cancellationStack.h"

class RailwaySystem {
    private:
        Train train;

        ReservationList reservations;

        WaitingQueue waitingList;

        CancellationStack cancellationHistory;

        int nextPassengerID;

    public:
        RailwaySystem();

        void bookTicket();

        void displayReservations() const;

        void displayWaitingList() const;

        void displayTrainInfo() const;

        void cancelTicket(int passengerID);

        void searchPassenger(int passengerID);

        void undoCancellation();

        void displayStatistics() const;

        void displayTrains() const;
};


#endif