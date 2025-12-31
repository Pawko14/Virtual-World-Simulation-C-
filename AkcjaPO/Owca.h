#pragma once
#include"Zwierze.h"

class Zwierze;

class Owca: public Zwierze{
public:
	Owca();
	Owca(World* swiat, int X, int Y);

	~Owca();
};

