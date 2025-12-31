#include "Czlowiek.h"
#include <iostream>

Czlowiek::Czlowiek(World* swiat, int x, int y)
    : Organizm(swiat, 5, 4, x, y, "Czlowiek") {
    setZnak('C');
    kierunek = ' ';
}

void Czlowiek::setKierunek(char k) {
    kierunek = k;
}

void Czlowiek::aktywujSpecjalna() {
    if (turySpecjalne == 0) {
        cout << "Supermoc aktywowana!" << endl;
        turySpecjalne = 5;
    }
    else {
        cout << "Supermoc juz aktywna. Jeszcze: " << turySpecjalne - 1 << endl;
    }
}

bool Czlowiek::specjalnaAktywna() const {
    if (turySpecjalne != 0) {
        return 1;
    }
    return 0;
}

void Czlowiek::Akcja(vector<Organizm*>& organizmy) {
    
    if (turySpecjalne > 0) {
        turySpecjalne--;
        if (turySpecjalne == 0) {
            cout << "Koniec supermocy!" << endl;
        }

    }
    int nx = ZgetX();
    int ny = ZgetY();

    if (kierunek == 'w') ny--;
    else if (kierunek == 's') ny++;
    else if (kierunek == 'a') nx--;
    else if (kierunek == 'd') nx++;

    if (nx < 0) nx = getSwiat()->getX() - 1;
    if (ny < 0) ny = getSwiat()->getY() - 1;
    if (nx >= getSwiat()->getX()) nx = 0;
    if (ny >= getSwiat()->getY()) ny = 0;

    ZsetX(nx);
    ZsetY(ny);

    cout << "Czlowiek ruszyl sie na (" << nx << ", " << ny << ")\n";
}

void Czlowiek::Kolizja(Organizm*& inny, vector<Organizm*>& organizmy) {
    if (getZnak() != inny->getZnak()) {
        if (getPower() >= inny->getPower()) {
            inny->setZywy(false);
        }
        else {
            setZywy(false);
        }
    }
}
