#pragma once
#include "Roslina.h"

class Jagoda : public Roslina {
public:
    Jagoda(World* swiat, int x, int y);

    void Kolizja(Organizm*& inny, vector<Organizm*>& organizmy) override;
};
