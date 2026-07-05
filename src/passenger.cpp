#include "../Include/passenger.h"

using namespace std;

Passenger::Passenger() {
    passengerID = 0;
    name = "";
    age = 0;
    gender = 'M';
    seatNumber = -1;
    status = "None";
    fare = 0.0;
}

Passenger::Passenger(int id,
    string name,
    int age,
    char gender,
    int seatNumber,
    string status,
    double fare)
{
    this->passengerID = id;
    this->name = name;
    this->age = age;
    this->gender = gender;
    this->seatNumber = seatNumber;
    this->status = status;
    this->fare = fare;
}

void Passenger::setPassengerID(int id) {
    passengerID = id;
}

void Passenger::setName(string name) {
    this->name = name;
}

void Passenger::setAge(int age) {
    this->age = age;
}

void Passenger::setGender(char gender) {
    this->gender = gender;
}

void Passenger::setSeatNumber(int seatNumber) {
    this->seatNumber = seatNumber;
}

void Passenger::setStatus(string status) {
    this->status = status;
}

void Passenger::setFare(double fare) {
    this->fare = fare;
}

int Passenger::getPassengerID() const {
    return passengerID;
}

string Passenger::getName() const {
    return name;
}

int Passenger::getAge() const {
    return age;
}

char Passenger::getGender() const {
    return gender;
}

int Passenger::getSeatNumber() const {
    return seatNumber;
}

string Passenger::getStatus() const {
    return status;
}

double Passenger::getFare() const {
    return fare;
}


void Passenger::displayPassenger() const
{
    cout << "\nPassenger ID    : " << passengerID << endl;
    cout << "Name            : " << name << endl;
    cout << "Age             : " << age << endl;
    cout << "Gender          : " << gender << endl;
    cout << "Seat Number     : " << seatNumber << endl;
    cout << "Status          : "  << status << endl;
    cout << "Fare            : ₹" << fare << endl;
    cout << endl;
}

void Passenger::generateTicket() const
{
    cout << "\n================================" << endl;
    cout << "      RAILWAY TICKET" << endl;
    cout << "================================" << endl;
    cout << "\nPassenger ID    : " << passengerID << endl;
    cout << "Name            : " << name << endl;
    cout << "Age             : " << age << endl;
    cout << "Gender          : " << gender << endl;
    cout << "Seat Number     : " << seatNumber << endl;
    cout << "Status          : "  << status << endl;
    cout << "Fare            : ₹" << fare << endl;
    cout << "================================\n";
}