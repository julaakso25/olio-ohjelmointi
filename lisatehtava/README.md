# Lisätehtävä: Matkustamisen hiilidioksidipäästöt

C++-konsolisovellus, joka vertailee lentokoneella ja sähköjunalla matkustamisen
kasvihuonekaasupäästöjä edestakaisella matkalla Oulusta eurooppalaiseen pääkaupunkiin.

## Sovelluksen toiminta

1. Ohjelma näyttää listan kymmenestä pääkaupungista ja pyytää valitsemaan kohteen numeron (1–10).
   Virheellinen syöte (kirjaimet tai numero alueen ulkopuolelta) hylätään, ja numeroa kysytään uudelleen.
2. Ohjelma hakee valitun kohteen edestakaisen lento- ja junamatkan pituuden.
3. Yhden matkustajan päästöt lasketaan kaavalla *matkan pituus × päästökerroin*:
   - lentokone 0,13 kg CO₂e / matkustajakilometri
   - sähköjuna 0,02 kg CO₂e / matkustajakilometri
4. Koko Suomen päästöt lasketaan kertomalla yhden matkustajan päästöt Suomen väkiluvulla (5 652 881).
5. Tulokset tulostetaan taulukkona rinnakkain, jotta kulkuneuvoja on helppo verrata:
   matkan pituus, päästökerroin, päästöt matkustajaa kohden (kg) ja koko Suomen päästöt (tonnia).
   Lopuksi ohjelma kertoo, kuinka paljon enemmän päästöjä lentäminen aiheuttaa.

## Luokat

| Luokka | Tehtävä |
| --- | --- |
| `Destination` | Matkakohteen nimi sekä edestakaisen lento- ja junamatkan pituus. |
| `Transport` | Kulkuneuvon nimi ja päästökerroin. Laskee päästöt yhdelle matkustajalle ja koko väestölle. |
| `TripComparison` | Yhdistää kohteen ja kaksi kulkuneuvoa, laskee vertailun ja tulostaa tulokset. |

`main.cpp` luo `Transport`-oliot (lentokone ja sähköjuna), listan `Destination`-olioita ja
käyttäjän valinnan perusteella `TripComparison`-olion, joka tulostaa tulokset.

## Luokkakaaviot

```mermaid
classDiagram
    class Destination {
        -string name
        -int flightKm
        -int trainKm
        +Destination(name, flightKm, trainKm)
        +getName() string
        +getFlightKm() int
        +getTrainKm() int
    }

    class Transport {
        -string name
        -double emissionFactor
        +Transport(name, emissionFactor)
        +getName() string
        +getEmissionFactor() double
        +emissionsPerPassenger(km) double
        +emissionsForPopulation(km, population) double
    }

    class TripComparison {
        -Destination destination
        -Transport plane
        -Transport train
        -long long population
        +TripComparison(destination, plane, train, population)
        +planeEmissionsPerPassenger() double
        +trainEmissionsPerPassenger() double
        +planeEmissionsForPopulation() double
        +trainEmissionsForPopulation() double
        +printResults() void
    }

    TripComparison "1" *-- "1" Destination
    TripComparison "1" *-- "2" Transport
```

`TripComparison` sisältää (kompositio) yhden `Destination`-olion ja kaksi `Transport`-oliota.

## Kääntäminen ja ajaminen

Avaa `CMakeLists.txt` Qt Creatorissa ja aja ohjelma. Koska ohjelma lukee syötettä näppäimistöltä,
valitse Qt Creatorissa **Projects → Run → Run in terminal**.

## Lopputulos (kohteena Oslo)

![Ohjelman tuloste, kun kohteeksi on valittu Oslo](kuvat/oslo.png)
