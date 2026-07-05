#include "../Include/cancellationStack.h"
#include "../Include/exception.h"

using namespace std;

CancellationStack::CancellationStack() {
    top = NULL;
}

CancellationStack::~CancellationStack() {
    while(!isEmpty()) {
        pop();
    }
}

void CancellationStack::push(const Passenger& passenger) {
    PassengerNode* newNode = new PassengerNode(passenger);

    newNode->next = top;
    top = newNode;
}

Passenger CancellationStack::pop() {
    if (isEmpty()) {
        throw StackEmptyException();
    }

    Passenger passenger = top->data;

    PassengerNode* temp = top;

    top = top->next;

    delete temp;

    return passenger;
}

Passenger* CancellationStack::peek() {
    if (isEmpty()) {
        return NULL;
    }

    return &(top->data);
}

bool CancellationStack::isEmpty() const {
    return top == NULL;
}

int CancellationStack::size() const {
    int count = 0;

    PassengerNode* temp = top;

    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}

void CancellationStack::displayHistory() const {
    if (isEmpty()) {
        cout << "\nNo cancellation history";
        return;
    }

    PassengerNode* temp = top;

    while (temp != NULL) {
        temp->data.displayPassenger();

        cout << "\n------------------\n";

        temp = temp->next;
    }
}