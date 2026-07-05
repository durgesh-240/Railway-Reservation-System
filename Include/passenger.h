#ifndef PASSENGER_H
#define PASSENGER_H

#include <iostream>
#include <string>

using namespace std;

class Passenger {
    private:
        int passengerID;
        string name;
        int age;
        char gender;
        int seatNumber;
        string status;
        double fare;

    public:
        Passenger();
        Passenger(int id,
            string name,
            int age,
            char gender,
            int seatNumber,
            string status,
            double fare
        );


        void setPassengerID(int id);
        void setName(string name);
        void setAge(int age);
        void setGender(char gender);
        void setSeatNumber(int seatNumber);
        void setStatus(string status);
        void setFare(double fare);

        int getPassengerID() const;
        string getName() const;
        int getAge() const;
        char getGender() const;
        int getSeatNumber() const;
        string getStatus() const;
        double getFare() const;

        void displayPassenger() const;
        void generateTicket() const;
};

#endif