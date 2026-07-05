#ifndef TRAIN_H
#define TRAIN_H

#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Train {
    private:
        int trainNumber;
        string trainName;
        string source;
        string destination;
        int totalSeats;
        double fare;

        vector<bool> seats;

    public:
        Train();

        Train(
            int trainNumber,
            string trainName,
            string source,
            string destination,
            int totalSeats,
            double fare
        );

        int allocateSeat();

        void freeSeat(int seatNumber);

        int getAvailableSeats() const;

        bool isFull() const;

        void displayTrainInfo() const;

        double getFare() const;

        int getTrainNumber() const;

        void allocateSpecificSeat(int seatNumber);

        bool isSeatAvailable(int seatNumber) const;

        void displayTrain() const; 
};

#endif