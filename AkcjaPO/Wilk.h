#pragma once
#include "Zwierze.h"

using namespace std;

class Zwierze;

class Wilk:public Zwierze{
public:
	Wilk();
	Wilk(World* swiat, int X, int Y);

	~Wilk();
};

