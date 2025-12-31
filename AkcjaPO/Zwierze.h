#pragma once
#include "Organizm.h"

class Organizm;

class Zwierze : public Organizm {
public:
    Zwierze();
    Zwierze(World* swiat, int sila, int inicjatywa, int x, int y, string name);

    virtual void Akcja(vector<Organizm*>& organizmy) override;
    virtual void Kolizja(Organizm*& Pomocniczy, vector<Organizm*>& Org) override;

    ~Zwierze();
};
