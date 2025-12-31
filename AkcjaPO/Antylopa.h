#pragma once
#include"Organizm.h"
#include"Zwierze.h"

class Zwierze;

class Antylopa:public Zwierze{
public:
	Antylopa();
	Antylopa(World* swiat, int X, int Y);
	void Akcja(vector<Organizm*>& organizmy) override;
	void Kolizja(Organizm*& Pomocniczy, vector<Organizm*>& Org) override;
	~Antylopa();
};

