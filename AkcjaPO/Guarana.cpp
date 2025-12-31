#include "Guarana.h"
#include <iostream>

Guarana::Guarana(World* swiat, int x, int y)
    : Roslina(swiat, x, y, 'G') {}

void Guarana::Kolizja(Organizm*& inny, vector<Organizm*>& organizmy) {
    cout << "Guarana zjedzona przez " << inny->getZnak() << ". Zwieksza sile!" << endl;
    inny->setPower(inny->getPower() + 3);
    this->setZywy(false);
}
