#include "destination.h"

Destination::Destination(const std::string& name, int flightKm, int trainKm)
    : name(name), flightKm(flightKm), trainKm(trainKm)
{
}

std::string Destination::getName() const
{
    return name;
}

int Destination::getFlightKm() const
{
    return flightKm;
}

int Destination::getTrainKm() const
{
    return trainKm;
}
