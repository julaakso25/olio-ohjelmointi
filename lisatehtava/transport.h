#ifndef TRANSPORT_H
#define TRANSPORT_H

#include <string>

// Kulkuneuvo ja sen paastokerroin (kg CO2e / matkustajakilometri).
class Transport
{
public:
    Transport(const std::string& name, double emissionFactor);

    std::string getName() const;
    double getEmissionFactor() const;

    // Yhden matkustajan paastot (kg CO2e) annetulla matkalla.
    double emissionsPerPassenger(double km) const;

    // Koko vaeston paastot (kg CO2e), jos jokainen tekee saman matkan.
    double emissionsForPopulation(double km, long long population) const;

private:
    std::string name;
    double emissionFactor;
};

#endif // TRANSPORT_H
