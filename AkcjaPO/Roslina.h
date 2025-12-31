#pragma once
#include "Organizm.h"

class Organizm;

class Roslina : public Organizm
{
public:
	Roslina();
	Roslina(World* swiat, int x, int y, char znak);

	virtual void Akcja(vector<Organizm*>& organizmy) override;
	virtual void Kolizja(Organizm*& Pomocniczy, vector<Organizm*>& Org) override;

	~Roslina();
};

