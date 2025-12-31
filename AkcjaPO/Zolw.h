#pragma once
#include"Zwierze.h"

class Zwierze;

class Zolw : public Zwierze{
public:
	Zolw();
	Zolw(World* swiat, int X, int Y);
	void Akcja(vector<Organizm*>& organizmy) override;
	bool czyOdbil(Organizm* atakujacy) const override;

	//void Kolizja(Organizm*& Pomocniczy, vector<Organizm*>& Org) override;
	~Zolw();
};

