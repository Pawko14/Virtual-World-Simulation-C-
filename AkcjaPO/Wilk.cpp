#include "Wilk.h"

Wilk::Wilk() {
}
Wilk::Wilk(World* swiat, int X, int Y) : Zwierze(swiat, 9, 5, X, Y, "Wilk") {
	setZnak('W');
}


Wilk::~Wilk() {
}
