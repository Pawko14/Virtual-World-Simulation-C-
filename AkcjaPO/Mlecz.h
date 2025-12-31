#pragma once
#include "Roslina.h"

class Mlecz : public Roslina {
public:
    Mlecz(World* swiat, int x, int y);
    void Akcja(vector<Organizm*>& organizmy) override;
};
