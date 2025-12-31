#include "Owca.h"

Owca::Owca() {
}

Owca::Owca(World* swiat, int X, int Y) : Zwierze(swiat, 4, 4, X, Y, "Owca") {
	setZnak('O');
}

Owca::~Owca() {
}