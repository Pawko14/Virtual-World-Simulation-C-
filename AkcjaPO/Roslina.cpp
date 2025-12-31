#include "Roslina.h"

Roslina::Roslina() {

}

Roslina::Roslina(World* swiat, int x, int y, char znak) : Organizm(swiat,0,0,x,y,"Roslina") {
	setZnak(znak);
}

void Roslina::Akcja(vector<Organizm*>& organizmy) {
    int szansa = rand() % 100;
    if (szansa < 25) { 
        //cout << "abc";
        int noweX = ZgetX() + (rand() % 3 - 1);
        int noweY = ZgetY() + (rand() % 3 - 1);

        if (noweX < 0 || noweX >= Swiat->getX() || noweY < 0 || noweY >= Swiat->getY()) {
            return;
        }

        if (Swiat->czyPoleWolne(noweX, noweY, Swiat->getOrg())) {
            cout << "Roslina " << getZnak() << " rozprzestrzenia sie na (" << noweX << "," << noweY << ")" << endl;
            organizmy.push_back(new Roslina(Swiat, noweX, noweY, getZnak()));
        }
        else {
            cout << "Roslina " << getZnak() << " probowala rozprzestrzenic sie na (" << noweX << "," << noweY << "), ale pole bylo zajete" << endl;
        }
    }
}

void Roslina::Kolizja(Organizm*& inny, vector<Organizm*>& organizmy) {
    cout << "Roslina " << getZnak() << " zosta³a zjedzona przez " << inny->getZnak() << endl;
    setZywy(false);
}   

Roslina::~Roslina() {
    //cout << "Roslina: " << getZnak() << " umiera" << endl;
}