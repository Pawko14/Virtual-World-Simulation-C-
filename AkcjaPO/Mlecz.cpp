#include "Mlecz.h"
#include <iostream>

Mlecz::Mlecz(World* swiat, int x, int y)
    : Roslina(swiat, x, y, 'M') {}

void Mlecz::Akcja(vector<Organizm*>& organizmy) {
    for (int i = 0; i < 3; i++) {
        Roslina::Akcja(organizmy); 
    }
}
