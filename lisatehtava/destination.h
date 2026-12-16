#ifndef DESTINATION_H
#define DESTINATION_H

#include <string>

// Matkakohde: paakaupunki ja edestakaisten matkojen pituudet Oulusta.
class Destination
{
public:
    Destination(const std::string& name, int flightKm, int trainKm);

    std::string getName() const;
    int getFlightKm() const;
    int getTrainKm() const;

private:
    std::string name;
    int flightKm;   // edestakainen lentomatka (km)
    int trainKm;    // edestakainen junamatka (km)
};

#endif // DESTINATION_H
