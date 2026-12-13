#include "exampleclass.h"

#include <QCoreApplication>

int main(int argc, char* argv[])
{
    QCoreApplication app(argc, argv);

    ExampleClass example;

    // Jonoon asetettu lopetus kasitellaan, kun app.exec() kaynnistyy.
    // Nain ohjelma paattyy automaattisesti tulostuksen jalkeen.
    QObject::connect(&example, &ExampleClass::readyToSay,
                     &app, &QCoreApplication::quit,
                     Qt::QueuedConnection);

    example.startToWait();

    return app.exec();
}
