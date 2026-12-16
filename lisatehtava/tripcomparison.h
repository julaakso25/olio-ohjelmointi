#ifndef TRIPCOMPARISON_H
#define TRIPCOMPARISON_H

#include "destination.h"
#include "transport.h"

// Vertailee lentokoneen ja sahkojunan paastoja valittuun kohteeseen.
class TripComparison
{
public:
    TripComparison(const Destination& destination,
                   const Transport& plane,
                   const Transport& train,
                   long long population);

    double planeEmissionsPerPassenger() const;
    double trainEmissionsPerPassenger() const;
    double planeEmissionsForPopulation() const;
    double trainEmissionsForPopulation() const;

    void printResults() const;

private:
    Destination destination;
    Transport plane;
    Transport train;
    long long population;
};

#endif // TRIPCOMPARISON_H
