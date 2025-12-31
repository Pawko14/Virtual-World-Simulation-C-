#include "Zolw.h"

Zolw::Zolw(){}

Zolw::Zolw(World* swiat, int X, int Y) : Zwierze(swiat, 3, 7, X, Y, "Zolw") {
	setZnak('Z');
}

bool Zolw::czyOdbil(Organizm* atakujacy) const {
	if (atakujacy->getPower() < 5) {
		return 1;
	}
	else {
		return 0;
	}
}

void Zolw::Akcja(vector<Organizm*>& organizmy) {
	int pom = rand() % 4;
	if (pom == 0) {
		Zwierze::Akcja(organizmy);
	}
	else {
		cout << "Zolw w tej turze sie nie rusza." << endl;
	}
}
//void Zolw::Kolizja(Organizm*& Pomocniczy, vector<Organizm*>& Org) {
//	if (Pomocniczy->getZnak() != 'Z' && Pomocniczy->getPower() < 5) {
//		Pomocniczy->ZsetX(Pomocniczy->getOldX());
//		Pomocniczy->ZsetY(Pomocniczy->getOldY());
//	}
//}
Zolw::~Zolw() {}