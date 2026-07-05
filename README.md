# Railway Reservation System using OOP and Data Structures in C++

## Overview

The Railway Reservation System is a console-based application developed in C++ to simulate real-world railway ticket reservation operations. The project demonstrates the practical implementation of Object-Oriented Programming (OOP) concepts and fundamental Data Structures such as Linked Lists, Queues, and Stacks.

The system supports ticket booking, cancellation, waiting list management, cancellation history tracking, undo cancellation functionality, passenger search, and statistical reporting.

---

## Objectives

* Demonstrate Object-Oriented Programming concepts in C++.
* Implement custom data structures without using STL list, stack, or queue.
* Practice dynamic memory allocation and pointer manipulation.
* Simulate a real-world reservation workflow.
* Build a modular, interview-ready mini project.

---

## Features

### Ticket Management

* Book railway tickets
* Cancel booked tickets
* Search passenger details
* Generate passenger tickets

### Waiting List Management

* Automatic waiting list creation when seats are full
* Automatic promotion of waiting passengers after cancellation

### Cancellation Management

* Maintain cancellation history using Stack
* Undo cancellation functionality

### Train Information

* Display train details
* Display seat availability

### Statistics Dashboard

* Number of confirmed passengers
* Number of waiting passengers
* Number of cancelled passengers
* Available seats
* Occupied seats
* Occupancy percentage
* Total revenue generated

### Exception Handling

* Invalid menu input
* Invalid age input
* Invalid gender input
* Empty waiting list
* Empty cancellation history
* Passenger not found

---

## Object-Oriented Programming Concepts Used

* Classes and Objects
* Encapsulation
* Constructors and Destructors
* Composition
* Function Overloading
* Dynamic Memory Allocation
* Exception Handling
* Modular Programming

---

## Data Structures Used

### Linked List

Used to store confirmed reservations.

Operations:

* Insert passenger
* Delete passenger
* Search passenger
* Display passengers

### Queue

Used to manage the waiting list.

Operations:

* Enqueue passenger
* Dequeue passenger
* Peek passenger

### Stack

Used to maintain cancellation history and support undo cancellation.

Operations:

* Push cancellation
* Pop cancellation
* Peek cancellation

### Vector

Used to manage train seat occupancy.

---

## Project Structure

```
RailwayReservationSystem/

├── main.cpp

├── Include/
│   ├── passenger.h
│   ├── passengerNode.h
│   ├── reservationList.h
│   ├── waitingQueue.h
│   ├── cancellationStack.h
│   ├── train.h
│   ├── railwaySystem.h
│   └── exception.h

├── src/
│   ├── passenger.cpp
│   ├── reservationList.cpp
│   ├── waitingQueue.cpp
│   ├── cancellationStack.cpp
│   ├── train.cpp
│   └── railwaySystem.cpp

├── docs/
│   ├── class_diagram.txt
│   ├── flowchart.txt
│   └── project_report.txt

└── README.md
```

---

## Train Details

| Train Name       | Route          | Total Seats | Fare  |
| ---------------- | -------------- | ----------- | ----- |
| Rajdhani Express | Delhi → Mumbai | 5           | ₹1250 |

---

## Time Complexity Analysis

| Operation        | Data Structure | Complexity |
| ---------------- | -------------- | ---------- |
| Insert Passenger | Linked List    | O(1)       |
| Delete Passenger | Linked List    | O(n)       |
| Search Passenger | Linked List    | O(n)       |
| Enqueue          | Queue          | O(1)       |
| Dequeue          | Queue          | O(1)       |
| Push             | Stack          | O(1)       |
| Pop              | Stack          | O(1)       |
| Seat Allocation  | Vector         | O(n)       |

---

## Sample Workflow

```
Book Ticket
     |
     V
Seat Available?
     |
  Yes ------> Confirm Ticket
     |
    No
     |
Add Passenger to Waiting List
     |
     V
Cancel Ticket
     |
     V
Free Seat
     |
     V
Promote Passenger from Waiting List
     |
     V
Store Cancellation in Stack
     |
     V
Undo Cancellation (Optional)
```

---

## Technologies Used

* C++
* Object-Oriented Programming
* Dynamic Memory Allocation
* Linked Lists
* Queues
* Stacks
* Exception Handling
* Vector STL

---

## Future Enhancements

* Multiple train support
* File handling for data persistence
* Passenger authentication
* Seat preference selection
* Train scheduling system
* Graphical User Interface
* Database integration

---

## Learning Outcomes

This project helped in understanding:

* Real-world application of data structures
* Object-Oriented design principles
* Dynamic memory management
* Exception handling
* Modular software architecture
* Problem-solving using C++

---

## Author

**Durgesh Kushwaha**

B.Tech Computer Science Engineering Student
