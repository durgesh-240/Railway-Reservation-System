#ifndef EXCEPTIONS_H
#define EXCEPTIONS_H

#include <exception>

class RailwayException :
    public std::exception
{
public:
    virtual const char* what() const noexcept
    {
        return "Railway Exception";
    }
};

class PassengerNotFoundException :
    public RailwayException
{
public:
    const char* what() const noexcept override
    {
        return "Passenger not found";
    }
};

class QueueEmptyException :
    public RailwayException
{
public:
    const char* what() const noexcept override
    {
        return "Waiting list is empty";
    }
};

class StackEmptyException :
    public RailwayException
{
public:
    const char* what() const noexcept override
    {
        return "No cancellation history";
    }
};

class InvalidAgeException
    : public RailwayException
{
public:
    const char* what() const noexcept override
    {
        return "Invalid age entered";
    }
};

class InvalidGenderException
    : public RailwayException
{
public:
    const char* what() const noexcept override
    {
        return "Gender must be M or F";
    }
};

class InvalidInputException
    : public RailwayException
{
public:
    const char* what() const noexcept override
    {
        return "Invalid input";
    }
};

#endif