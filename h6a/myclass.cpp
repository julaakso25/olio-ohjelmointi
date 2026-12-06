#include "myclass.h"

#include <QDebug>

MyClass::MyClass(QObject* parent)
    : QObject(parent)
{
    // Kun mySignal lahetetaan, Qt kutsuu mySlot-metodia.
    connect(this, &MyClass::mySignal, this, &MyClass::mySlot);
}

void MyClass::raiseMySignal()
{
    emit mySignal();
}

void MyClass::mySlot()
{
    qDebug() << "mySlot:ia kutsuttiin";
}
