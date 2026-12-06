#include "myclass.h"

#include <QCoreApplication>

int main(int argc, char* argv[])
{
    QCoreApplication app(argc, argv);

    MyClass object;
    object.raiseMySignal();

    // Slotti suoritetaan heti samassa saikeessa, joten ohjelma voi paattya.
    return 0;
}
