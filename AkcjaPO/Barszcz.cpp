#include "Barszcz.h"
#include "World.h"
#include "Organizm.h"
#include <iostream>

Barszcz::Barszcz(World* swiat, int x, int y)
    : Roslina(swiat, x, y, 'B') {
      Power = 10;
}

void Barszcz::Akcja(vector<Organizm*>& organizmy) {
    int dx[] = { -1, 1, 0, 0 };
    int dy[] = { 0, 0, -1, 1 };

    for (int i = 0; i < 4; i++) {
        int nx = X + dx[i];
        int ny = Y + dy[i];

        for (auto& org : organizmy) {
            if (org->getZywy() && org->ZgetX() == nx && org->ZgetY() == ny) {
                    cout << "Barszcz zabil " << org->getZnak() << " na polu (" << nx << "," << ny << ")" << endl;
                    org->setZywy(false);
            }
        }
    }
    Roslina::Akcja(organizmy);
}

void Barszcz::Kolizja(Organizm*& inny, vector<Organizm*>& organizmy) {
    if (inny->getZnak() != 'C') {
        cout << "Organizm " << inny->getZnak() << " zjadl barszcz!" << endl;
        inny->setZywy(false);
    }
    this->setZywy(false);
}
