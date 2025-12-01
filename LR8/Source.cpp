#include <iostream>
#include "Header.h"

int main() {
    setlocale(0, "russian");

    cout << "Объект Здание" << endl;
    Building b(10, 30.0);
    b.info();

    cout << "\nОбъект жилой дом" << endl;
    House h(9, 27.0, 500.0, 4);
    h.info();

    return 0;
}