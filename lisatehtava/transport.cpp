#include "transport.h"

Transport::Transport(const std::string& name, double emissionFactor)
    : name(name), emissionFactor(emissionFactor)
{
}

std::string Transport::getName() const
{
    return name;
}

double Transport::getEmissionFactor() const
{
    return emissionFactor;
}

double Transport::emissionsPerPassenger(double km) const
{
    // Matkan pituus x paastokerroin
    return km * emissionFactor;
}

double Transport::emissionsForPopulation(double km, long long population) const
{
    // Yhden matkustajan paastot x vakiluku
    return emissionsPerPassenger(km) * static_cast<double>(population);
}
