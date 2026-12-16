#include "tripcomparison.h"

#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>

using namespace std;

namespace {

// Muotoilee luvun suomalaisittain: tuhannet valilyonnilla, desimaalipilkku.
string formatNumber(double value, int decimals)
{
    ostringstream oss;
    oss << fixed << setprecision(decimals) << value;
    string s = oss.str();

    string intPart = s;
    string decPart;
    size_t dot = s.find('.');
    if (dot != string::npos) {
        intPart = s.substr(0, dot);
        decPart = s.substr(dot + 1);
    }

    bool negative = !intPart.empty() && intPart[0] == '-';
    if (negative) {
        intPart.erase(0, 1);
    }

    string grouped;
    int digits = 0;
    for (int i = static_cast<int>(intPart.size()) - 1; i >= 0; --i) {
        grouped.insert(grouped.begin(), intPart[i]);
        if (++digits % 3 == 0 && i > 0) {
            grouped.insert(grouped.begin(), ' ');
        }
    }

    if (negative) {
        grouped = "-" + grouped;
    }
    if (!decPart.empty()) {
        grouped += "," + decPart;
    }
    return grouped;
}

// Merkkien maara UTF-8-tekstissa (a- ja o-kirjaimet vievat 2 tavua).
size_t textWidth(const string& text)
{
    size_t count = 0;
    for (unsigned char c : text) {
        if ((c & 0xC0) != 0x80) {
            ++count;
        }
    }
    return count;
}

string padRight(const string& text, size_t width)
{
    size_t w = textWidth(text);
    return w >= width ? text : text + string(width - w, ' ');
}

string padLeft(const string& text, size_t width)
{
    size_t w = textWidth(text);
    return w >= width ? text : string(width - w, ' ') + text;
}

void printRow(const string& label, const string& planeValue, const string& trainValue)
{
    cout << padRight(label, 28) << padLeft(planeValue, 16) << padLeft(trainValue, 16) << '\n';
}

} // namespace

TripComparison::TripComparison(const Destination& destination,
                               const Transport& plane,
                               const Transport& train,
                               long long population)
    : destination(destination), plane(plane), train(train), population(population)
{
}

double TripComparison::planeEmissionsPerPassenger() const
{
    return plane.emissionsPerPassenger(destination.getFlightKm());
}

double TripComparison::trainEmissionsPerPassenger() const
{
    return train.emissionsPerPassenger(destination.getTrainKm());
}

double TripComparison::planeEmissionsForPopulation() const
{
    return plane.emissionsForPopulation(destination.getFlightKm(), population);
}

double TripComparison::trainEmissionsForPopulation() const
{
    return train.emissionsForPopulation(destination.getTrainKm(), population);
}

void TripComparison::printResults() const
{
    const double planePerson = planeEmissionsPerPassenger();
    const double trainPerson = trainEmissionsPerPassenger();
    // Koko vaeston paastot muutetaan kilogrammoista tonneiksi.
    const double planeAllTonnes = planeEmissionsForPopulation() / 1000.0;
    const double trainAllTonnes = trainEmissionsForPopulation() / 1000.0;

    const string line(60, '-');

    cout << '\n' << line << '\n';
    cout << "Matkakohde: " << destination.getName()
         << " (edestakainen matka Oulusta)\n";
    cout << "Väestö: " << formatNumber(static_cast<double>(population), 0) << " henkilöä\n";
    cout << line << '\n';

    printRow("", plane.getName(), train.getName());
    printRow("Matkan pituus",
             formatNumber(destination.getFlightKm(), 0) + " km",
             formatNumber(destination.getTrainKm(), 0) + " km");
    printRow("Päästökerroin",
             formatNumber(plane.getEmissionFactor(), 2) + " kg/km",
             formatNumber(train.getEmissionFactor(), 2) + " kg/km");
    printRow("Päästöt / matkustaja",
             formatNumber(planePerson, 1) + " kg",
             formatNumber(trainPerson, 1) + " kg");
    printRow("Päästöt / koko Suomi",
             formatNumber(planeAllTonnes, 0) + " t",
             formatNumber(trainAllTonnes, 0) + " t");
    cout << line << '\n';

    // Vertailu
    cout << "Vertailu:\n";
    if (planePerson > trainPerson) {
        cout << "- " << plane.getName() << " tuottaa matkustajaa kohden "
             << formatNumber(planePerson - trainPerson, 1) << " kg CO2e enemmän päästöjä ("
             << formatNumber(planePerson / trainPerson, 1) << "-kertaisesti).\n";
        cout << "- Koko Suomen osalta ero on "
             << formatNumber(planeAllTonnes - trainAllTonnes, 0) << " t CO2e.\n";
    } else {
        cout << "- " << train.getName() << " tuottaa matkustajaa kohden "
             << formatNumber(trainPerson - planePerson, 1) << " kg CO2e enemmän päästöjä.\n";
        cout << "- Koko Suomen osalta ero on "
             << formatNumber(trainAllTonnes - planeAllTonnes, 0) << " t CO2e.\n";
    }
    cout << line << '\n';
}
