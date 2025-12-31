#pragma once
#include "Organizm.h"
#include"World.h"
#include"Zwierze.h"

class Organizm;

class Lis:public Zwierze{
public:
	Lis();
	Lis(World* swiat, int X, int Y);
	void Akcja(vector<Organizm*>& organizmy) override;
	~Lis();
};

