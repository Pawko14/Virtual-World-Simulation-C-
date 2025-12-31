#pragma once
#include "Roslina.h"
#include "World.h"
class Roslina;

class Barszcz : public Roslina {
public:
    Barszcz(World* swiat, int x, int y);
    void Akcja(vector<Organizm*>& organizmy) override;
    void Kolizja(Organizm*& inny, vector<Organizm*>& organizmy) override;
};
