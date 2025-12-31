#include "Jagoda.h"
#include <iostream>

Jagoda::Jagoda(World* swiat, int x, int y)
    : Roslina(swiat, x, y, 'J') {}

void Jagoda::Kolizja(Organizm*& inny,vector<Organizm*>& organizmy) {
    cout << "Jagoda zostala zjedzona przez " << inny->getZnak() << " i go otrula!" << endl;
    inny->setZywy(false);
    this->setZywy(false);
}
