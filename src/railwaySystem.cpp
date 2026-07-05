#include "../Include/railwaySystem.h"
#include "../Include/exception.h"

using namespace std;

RailwaySystem::RailwaySystem()
{
    train = Train(
        12345,
        "Rajdhani Express",
        "Delhi",
        "Mumbai",
        5,
        1250
    );

    nextPassengerID = 101;
}

void RailwaySystem::bookTicket() {
    string name;
    int age;
    char gender;

    cout << "\nEnter name: ";

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    getline(cin, name);
    if(name.empty()) {
        throw InvalidInputException();
    }

    cout << "\nEnter age: ";
    cin >> age;

    if (age <= 0 || age > 120) {
        throw InvalidAgeException();
    }

    cout << "\nEnter gender: ";
    cin >> gender;

    gender = toupper(gender);
    if (gender != 'M' && gender != 'F') {
        throw InvalidGenderException();
    }

    if (!train.isFull()) {
        int seat = train.allocateSeat();

        Passenger Passenger(
            nextPassengerID++,
            name,
            age,
            gender,
            seat,
            "Confirmed",
            train.getFare()  
        );

        reservations.insertPassenger(Passenger);

        cout << "\nTicket Booked Successfully\n";

        Passenger.generateTicket();
    } else {
        Passenger Passenger(
            nextPassengerID++,
            name,
            age,
            gender,
            -1,
            "Waiting",
            train.getFare()
        );

        waitingList.enqueue(Passenger);

        cout << "\nTrain Full\n";

        cout << "\nTicket under waiting list\n";
    }
}

void RailwaySystem::displayReservations() const {
    cout << "\n===== CONFIRMED =====\n";

    reservations.displayPassengers();
}

void RailwaySystem::displayWaitingList() const {
    cout << "\n===== WAITING =====\n";

    waitingList.displayWaitingList();
}

void RailwaySystem::displayTrainInfo() const {
    train.displayTrainInfo();
}

void RailwaySystem::cancelTicket(
    int passengerID)
{
    Passenger cancelledPassenger;

    bool found =
        reservations.removePassenger(
            passengerID,
            cancelledPassenger);

    if(!found)
    {
        throw PassengerNotFoundException();
    }

    int freedSeat = cancelledPassenger.getSeatNumber();

    train.freeSeat(freedSeat);

    cancelledPassenger.setStatus("Cancelled");

    cancellationHistory.push(cancelledPassenger);

    // Promote waiting passenger
    if(!waitingList.isEmpty()) {
        Passenger promoted = waitingList.dequeue();

        train.allocateSpecificSeat(freedSeat);

        promoted.setSeatNumber(freedSeat);

        promoted.setStatus("Confirmed");

        reservations.insertPassenger(promoted);

        cout << "\nPassenger promoted from waiting list:\n";

        promoted.generateTicket();
    }
}

void RailwaySystem::searchPassenger(
    int passengerID) {
    Passenger* passenger = reservations.searchPassenger(passengerID);

    if(passenger == NULL) {
        cout << "\nPassenger not found.\n";

        return;
    }

    passenger->displayPassenger();
}

void RailwaySystem::undoCancellation()
{
    if(cancellationHistory.isEmpty())
    {
        cout << "\nNo cancellation history found.\n";
        return;
    }

    Passenger passenger =
        cancellationHistory.pop();

    int originalSeat =
        passenger.getSeatNumber();

    if(train.isSeatAvailable(originalSeat))
    {
        train.allocateSpecificSeat(
            originalSeat);

        passenger.setStatus(
            "Confirmed");

        reservations
            .insertPassenger(
                passenger);

        cout
            << "\nCancellation undone successfully.\n";

        passenger.generateTicket();
    }
    else
    {
        passenger.setStatus(
            "Waiting");

        passenger.setSeatNumber(-1);

        waitingList.enqueue(
            passenger);

        cout
            << "\nOriginal seat occupied.\n";

        cout
            << "Passenger added to waiting list.\n";
    }
}

void RailwaySystem::displayStatistics() const
{
    int confirmed = reservations.countPassengers();

    int waiting = waitingList.size();

    int cancelled = cancellationHistory.size();

    int available = train.getAvailableSeats();

    int occupied = confirmed;

    double occupancy = (reservations.countPassengers() *100.0) / 5;

    double revenue = reservations.countPassengers() * train.getFare();


    cout << "\n========== STATISTICS ==========\n";

    cout << "Confirmed Tickets : "
         << reservations.countPassengers()
         << endl;

    cout << "Waiting Tickets   : "
         << waitingList.size()
         << endl;

    cout << "Cancelled Tickets : "
         << cancellationHistory.size()
         << endl;

    cout << "Available Seats   : "
         << train.getAvailableSeats()
         << endl;

    cout << "Occupied Seats : "
         << reservations.countPassengers()
         << endl;

    cout << "Occupancy % : "
         << occupancy
         << "%\n";

    cout << "Revenue : ₹"
         << revenue
         << endl;

    cout << "================================\n";
}