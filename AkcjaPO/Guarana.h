#pragma once
#include "Roslina.h"

class Guarana : public Roslina {
public:
    Guarana(World* swiat, int x, int y);
    void Kolizja(Organizm*& inny, std::vector<Organizm*>& organizmy) override;
};
