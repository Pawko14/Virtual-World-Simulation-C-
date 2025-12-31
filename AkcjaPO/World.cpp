#include "World.h"
#include "Organizm.h"
#include "Czlowiek.h"
#include<fstream>
#include "Organizm.h"
#include "Wilk.h"
#include "Lis.h"
#include "Zolw.h"
#include"Antylopa.h"
#include"Owca.h"
#include "Roslina.h"
#include "Mlecz.h"
#include "Trawa.h"
#include "Jagoda.h"
#include "Guarana.h"
#include "Barszcz.h"
#include "Zwierze.h"

using namespace std;


World::World(vector<Organizm*> organizmy, int x, int y) :X{ x }, Y{ y }, Organizmy{ organizmy }{
}

void World::setX(int x) {
	this->X = x;
}
int World::getX() {
	return X;
}
void World::setY(int x) {
	this->Y = x;
}
int World::getY() {
	return Y;
}
void World::setOrg(vector<Organizm*> org) {
	this->Organizmy = org;
}

vector<Organizm*> World::getOrg() {
	return Organizmy;
}

void World::WykonajTure(char Z) {
	int a = Organizmy.size();
	for (int i = 0; i < a; i++) {
		if (Organizmy[i]->getZnak() == 'C') {
			if (Z == 't') {
				dynamic_cast<Czlowiek*>(Organizmy[i])->aktywujSpecjalna();
			}
			dynamic_cast<Czlowiek*>(Organizmy[i])->setKierunek(Z);
		}
		if (Organizmy[i]->getZywy() == 1) {
			Organizmy[i]->Akcja(Organizmy);

			for (int j = 0; j < Organizmy.size(); j++) {
				if (Organizmy[j]->getZywy() == 1) {
					if (Organizmy[i] != Organizmy[j] && Organizmy[i]->ZgetX() == Organizmy[j]->ZgetX() && Organizmy[i]->ZgetY() == Organizmy[j]->ZgetY()) {
						Organizmy[i]->Kolizja(Organizmy[j], Organizmy);
					}
				}
			}
		}
	}

	for (auto it = Organizmy.begin(); it != Organizmy.end();) {
		if (!(*it)->getZywy()) {
			delete* it;
			it = Organizmy.erase(it);
		}
		else {
			++it;
		}
	}

	setOrg(Organizmy);
	Maluj();
}

void World::Maluj() {
	bool pom = false;
	for (int i = 0; i < Y ;i++) {
		for (int j = 0; j < X; j++) {
			for (auto organizm : Organizmy) {
				if (organizm->ZgetX() == j && organizm->ZgetY() == i) {
					cout << organizm->getZnak();
					pom = true;
				}
			}
			if (pom == false) {
				cout << ".";
			}
			pom = false;
		}
		cout << endl;
	}
	cout << endl;
}

bool World::czyPoleWolne(int x, int y, const vector<Organizm*>& organizmy) {
	if (x < 0 || x >= X || y < 0 || y >= Y) return false;

	for (auto& org : organizmy) {
		if (org->getZywy() && org->ZgetX() == x && org->ZgetY() == y) {
			return false; 
		}
	}
	return true; 
}

void World::zapiszDoPliku(const string& nazwaPliku) {
	cout << "Jestem tu" << endl;
	ofstream plik(nazwaPliku);
	if (!plik.is_open()) {
		cout << "Nie udalo sie otworzyc pliku do zapisu!" << endl;
		return;
	}

	plik << X << " " << Y << endl;
	for (auto organizm : Organizmy) {
		if (organizm->getZywy()) { 
			plik << organizm->getZnak() << " "<< organizm->ZgetX() << " " << organizm->ZgetY() << " " << endl;
		}
	}

	plik.close();
	cout << "Stan gry zapisany!" << endl;
	Maluj();
}

void World::odczytZPliku(const string& nazwaPliku) {
	ifstream plik(nazwaPliku);
	if (!plik.is_open()) {
		cout << "Nie udalo sie otworzyc pliku do wczytania!" << endl;
		return;
	}

	Organizmy.clear();

	plik >> X >> Y;
	char znak;
	int x, y;

	while (plik >> znak >> x >> y) {
		Organizm* nowy = nullptr;

		switch (znak) {
		case 'W':
			nowy = new Wilk(this, x, y);
			break;
		case 'O':
			nowy = new Owca(this, x, y);
			break;
		case 'L':
			nowy = new Lis(this, x, y);
			break;
		case 'Z':
			nowy = new Zolw(this, x, y);
			break;
		case 'A':
			nowy = new Antylopa(this, x, y);
			break;
		case 'C':
			nowy = new Czlowiek(this, x, y);
			break;
		case 'T' :
			nowy = new Trawa(this, x, y);
			break;
		case 'M':
			nowy = new Mlecz(this, x, y);
			break;
		case 'J':
			nowy = new Jagoda(this, x, y);
			break;
		case 'B':
			nowy = new Barszcz(this, x, y);
			break;
		}

		if (nowy != nullptr) {
			Organizmy.push_back(nowy);
		}
	}

	plik.close();
	cout << "Stan gry wczytany!" << endl;
	Maluj();

}