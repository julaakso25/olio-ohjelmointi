#include "destination.h"
#include "transport.h"
#include "tripcomparison.h"

#include <iostream>
#include <limits>
#include <vector>

#ifdef _WIN32
#define NOMINMAX
#include <windows.h>
#endif

using namespace std;

int main()
{
#ifdef _WIN32
    // Ääkköset näkyvät oikein Windowsin konsolissa.
    SetConsoleOutputCP(CP_UTF8);
#endif

    // Lähtötiedot
    const long long FINLAND_POPULATION = 5652881;
    Transport plane("Lentokone", 0.13);   // kg CO2e / matkustajakilometri
    Transport train("Sähköjuna", 0.02);   // kg CO2e / matkustajakilometri

    // Pääkaupungit ja edestakaisten matkojen pituudet Oulusta (lento km, juna km)
    vector<Destination> destinations = {
        Destination("Tukholma",     1820, 2520),
        Destination("Oslo",         2600, 3600),
        Destination("Kööpenhamina", 2800, 3800),
        Destination("Berliini",     3240, 4600),
        Destination("Pariisi",      4830, 6500),
        Destination("Lontoo",       4690, 6200),
        Destination("Rooma",        5440, 7800),
        Destination("Madrid",       6930, 9500),
        Destination("Praha",        3650, 5600),
        Destination("Varsova",      2860, 6200)
    };

    cout << "=== Matkustamisen hiilidioksidipäästöt ===\n";
    cout << "Lähtöpaikka: Oulu, edestakainen matka\n\n";
    cout << "Valitse matkakohde:\n";
    for (size_t i = 0; i < destinations.size(); ++i) {
        cout << "  " << (i + 1) << ". " << destinations[i].getName() << '\n';
    }

    const int count = static_cast<int>(destinations.size());
    int choice = 0;
    while (true) {
        cout << "\nAnna kohteen numero (1-" << count << "): ";
        if (cin >> choice && choice >= 1 && choice <= count) {
            break;
        }
        if (cin.eof()) {
            return 1;
        }
        cout << "Virheellinen valinta, yritä uudelleen.";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    TripComparison comparison(destinations[choice - 1], plane, train, FINLAND_POPULATION);
    comparison.printResults();

    return 0;
}
