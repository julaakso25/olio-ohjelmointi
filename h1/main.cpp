#include <iostream>
#include <iomanip>
#include <stdexcept>

using namespace std;

// Tulostaa summan, mutta ei palauta arvoa.
void calcSum(int a, int b)
{
    cout << a << " + " << b << " = " << a + b << endl;
}

// Tulostaa osamaaran tai virheilmoituksen.
void calcDiv(int a, int b)
{
    if (b == 0) {
        cout << "Virhe: jakaja ei saa olla nolla!" << endl;
        return;
    }

    cout << a << " / " << b << " = "
         << static_cast<float>(a) / b << endl;
}

// Palauttaa summan, mutta ei tulosta mitaan.
int retSum(int a, int b)
{
    return a + b;
}

// Palauttaa osamaaran tai heittaa poikkeuksen.
float retDiv(int a, int b)
{
    if (b == 0) {
        throw runtime_error("jakaja ei saa olla nolla!");
    }

    return static_cast<float>(a) / b;
}

int main()
{
    int a;
    int b;

    cout << "Anna kaksi kokonaislukua (a ja b): ";
    if (!(cin >> a >> b)) {
        cout << "Virhe: syota kaksi kokonaislukua." << endl;
        return 1;
    }

    // Liukuluvut tulostetaan kahdella desimaalilla.
    cout << fixed << setprecision(2);

    cout << "\nTulostavat funktiot:" << endl;
    calcSum(a, b);
    calcDiv(a, b);

    cout << "\nArvon palauttavat funktiot:" << endl;
    cout << a << " + " << b << " = " << retSum(a, b) << endl;

    try {
        float result = retDiv(a, b);
        cout << a << " / " << b << " = " << result << endl;
    } catch (const runtime_error& e) {
        cout << "Virhe: " << e.what() << endl;
    }

    return 0;
}