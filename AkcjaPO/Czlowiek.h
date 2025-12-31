#pragma once
#include "Organizm.h"

class Czlowiek : public Organizm {
private:
    char kierunek;
    int turySpecjalne = 0;

public:
    Czlowiek(World* swiat, int x, int y);

    void setKierunek(char k);

    void aktywujSpecjalna();
    bool specjalnaAktywna() const override;

    void Akcja(std::vector<Organizm*>& organizmy) override;
    void Kolizja(Organizm*& inny, std::vector<Organizm*>& organizmy) override;
};
