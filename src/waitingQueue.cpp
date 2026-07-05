#include "../Include/waitingQueue.h"
#include "../Include/exception.h"

using namespace std;

WaitingQueue::WaitingQueue() {
    front = NULL;
    rear = NULL;
}

WaitingQueue::~WaitingQueue() {
    while (!isEmpty()) {
        dequeue();
    }
}

void WaitingQueue::enqueue(const Passenger& passenger) {
    PassengerNode* newNode = new PassengerNode(passenger);

    if (rear == NULL) {
        front = rear = newNode;
        return;
    }

    rear->next = newNode;
    rear = newNode;
}

Passenger WaitingQueue::dequeue() {
    if (isEmpty()) {
        throw QueueEmptyException();
    }

    Passenger passenger = front->data;

    PassengerNode* temp = front;

    front = front->next;

    if (front == NULL) {
        rear = NULL;
    }

    delete temp;
    return passenger;
}

Passenger* WaitingQueue::peek() {
    if (isEmpty()) return NULL;

    return &(front->data);
}

bool WaitingQueue::isEmpty() const {
    return front == NULL;
}

int WaitingQueue::size() const {
    int count = 0;

    PassengerNode* temp = front;

    while (temp != NULL) {
        count++;
        temp = temp->next;
    }

    return count;
}

void WaitingQueue::displayWaitingList() const {
    if (isEmpty()) {
        cout << "\nWaiting list is empty";
        return;
    }

    PassengerNode* temp = front;

    while (temp != NULL) {
        temp->data.displayPassenger();
        cout << "\n------------------\n";
        temp = temp->next;
    }
}