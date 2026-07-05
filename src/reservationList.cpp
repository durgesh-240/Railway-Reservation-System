#include "../Include/reservationList.h"

using namespace std;

ReservationList::ReservationList() {
    head = NULL;
    tail = NULL;
}

ReservationList::~ReservationList() {
    PassengerNode* temp;

    while (head != NULL) {
        temp = head;
        head = head->next;
        delete temp;
    }

    tail = NULL;
}

void ReservationList::insertPassenger(const Passenger& passenger) {
    PassengerNode* newNode = new PassengerNode(passenger);

    if (head == NULL) {
        head = tail = newNode;
        return;
    }

    tail->next = newNode;
    tail = newNode;
}

bool ReservationList::deletePassenger(int passengerID) {
    if (head == NULL) {
        return false;
    }

    if (head->data.getPassengerID () == passengerID) {
        PassengerNode* temp = head;
        head = head->next;
        
        if (head == NULL) tail = NULL;

        delete temp;
        
        return true;
    }

    PassengerNode* prev = head;
    PassengerNode* curr = head->next;

    while (curr != NULL) {
        if (curr->data.getPassengerID() == passengerID) {
            prev->next = curr->next;
            
            if (curr == tail) {
                tail = prev;
            }
            delete curr;

            return true;
        }

        prev = curr;
        curr = curr->next;
    }

    return false;
}

Passenger* ReservationList::searchPassenger(int passengerID) {
    PassengerNode* temp = head;
    
    while (temp != NULL) {
        if (temp->data.getPassengerID() == passengerID) {
            return &(temp->data);
        }
        temp = temp->next;
    }

    return NULL;
}

void ReservationList::displayPassengers() const {
    if (head == NULL) {
        cout << "\nNo Reservation Found." << endl;
        return;
    }

    PassengerNode* temp = head;

    while (temp != NULL) {
        temp->data.displayPassenger();
        cout << "\n-------------------------\n";
        temp = temp->next;
    }
}

int ReservationList::countPassengers() const {
    int count = 0;

    PassengerNode* temp = head;

    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}

bool ReservationList::isEmpty() const {
    return head == NULL;
}

bool ReservationList::removePassenger(
    int passengerID,
    Passenger& removedPassenger)
{
    if (head == NULL)
    {
        return false;
    }

    // Delete first node
    if (head->data.getPassengerID() == passengerID)
    {
        removedPassenger = head->data;

        PassengerNode* temp = head;

        head = head->next;

        // If list becomes empty
        if (head == NULL)
        {
            tail = NULL;
        }

        delete temp;

        return true;
    }

    PassengerNode* prev = head;
    PassengerNode* curr = head->next;

    while (curr != NULL)
    {
        if (curr->data.getPassengerID() == passengerID)
        {
            removedPassenger = curr->data;

            prev->next = curr->next;

            // If deleting last node
            if (curr == tail)
            {
                tail = prev;
            }

            delete curr;

            return true;
        }

        prev = curr;
        curr = curr->next;
    }

    return false;
}