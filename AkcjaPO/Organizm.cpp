#include "Organizm.h"
#include "World.h"
#include <algorithm>

Organizm::Organizm() {

}

Organizm::Organizm(World* swiat, int sila, int inicjatywa, int x, int y, string name)
    : Swiat(swiat), Power(sila), Speed(inicjatywa), X(x), Y(y), name(name), Zywy(true), Znak('N'), oldX(x), oldY(y) {}


bool Organizm::czyOdbil(Organizm* atakujacy) const {
    return false;
}
bool Organizm::specjalnaAktywna() const {
    return false;
}

int Organizm::getPower() const { return Power; }
int Organizm::getSpeed() const { return Speed; }
int Organizm::ZgetX() const { return X; }
int Organizm::ZgetY() const { return Y; }
int Organizm::getOldX() const { return oldX; }
int Organizm::getOldY() const { return oldY; }
int Organizm::getID() const { return ID; }
char Organizm::getZnak() const { return Znak; }
bool Organizm::getZywy() const { return Zywy; }
World* Organizm::getSwiat() const { return Swiat; }

void Organizm::setPower(int power) { Power = power; }
void Organizm::setSpeed(int speed) { Speed = speed; }
void Organizm::ZsetX(int x) { X = x; }
void Organizm::ZsetY(int y) { Y = y; }
void Organizm::setOldX(int x) { oldX = x; }
void Organizm::setOldY(int y) { oldY = y; }
void Organizm::setID(int id) { ID = id; }
void Organizm::setZnak(char znak) { Znak = znak; }
void Organizm::setZywy(bool zywy) { Zywy = zywy; }

void Organizm::Usun(vector<Organizm*>& organizmy, Organizm* pomocniczy) {
    cout << pomocniczy->getZnak() << " umiera" << endl;
    auto it = remove(organizmy.begin(), organizmy.end(), pomocniczy);
    if (it != organizmy.end()) {
        delete* it;
        organizmy.erase(it);
    }
}

void Organizm::Akcja(vector<Organizm*>& organizmy) {

}

void Organizm::Kolizja(Organizm*& pomocniczy, vector<Organizm*>& organizmy) {

}

Organizm::~Organizm() {
}