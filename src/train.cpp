#include "../Include/train.h"

using namespace std;

Train::Train() {
    trainNumber = 0;
    trainName = "";
    source = "";
    destination = "";
    totalSeats = 0;
    fare = 0;
}

Train::Train(
    int trainNumber,
    string trainName,
    string source,
    string destination,
    int totalSeats,
    double fare)
{
    this->trainNumber = trainNumber;
    this->trainName = trainName;
    this->source = source;
    this->destination = destination;
    this->totalSeats = totalSeats;
    this->fare = fare;

    seats.resize(totalSeats, false);
}

int Train::allocateSeat() {
    for (int i = 0; i < totalSeats; i++) {
        if (!seats[i]) {
            seats[i] = true;
            return i + 1;
        }
    }
    return -1;
}

void Train::freeSeat(int seatNumber) {
    if (seatNumber >= 1 && seatNumber <= totalSeats) {
        seats[seatNumber - 1] = false;
    }
}

int Train::getAvailableSeats() const {
    int count = 0;

    for (bool seat: seats) {
        if (!seat) {
            count++;
        }
    }
    return count;
}

bool Train::isFull() const {
    return getAvailableSeats() == 0;
}

void Train::displayTrainInfo() const {
    cout << "\n========== TRAIN ==========\n";

    cout << "Train No.           : " << trainNumber << endl;

    cout << "Train Name          : " << trainName << endl;

    cout << "Source              : " << source << endl;

    cout << "Destination         : " << destination << endl;

    cout << "Total Seats         : " << totalSeats << endl;

    cout << "Available           : " << getAvailableSeats() << endl;

    cout << "Fare                : ₹" << fare << endl;

    cout << "===========================\n";
}

double Train::getFare() const {
    return fare;
}

int Train::getTrainNumber() const {
    return trainNumber;
}

void Train::allocateSpecificSeat(int seatNumber) {
    if(seatNumber >= 1 && seatNumber <= totalSeats) {
        seats[seatNumber - 1] = true;
    }
}

bool Train::isSeatAvailable(int seatNumber) const
{
    if(seatNumber < 1 ||
       seatNumber > totalSeats)
    {
        return false;
    }

    return !seats[seatNumber - 1];
}

void Train::displayTrain() const {
    cout << "Train Number : " << trainNumber << endl;
    cout << "Train Name   : " << trainName << endl;
    cout << "Source       : " << source << endl;
    cout << "Destination  : " << destination << endl;
    cout << "Seats        : " << totalSeats << endl;
    cout << "Fare         : ₹" << fare << endl;
}