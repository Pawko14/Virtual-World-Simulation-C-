#include "Antylopa.h"
#include"World.h"
#include "Zwierze.h"

Antylopa::Antylopa() {
}
Antylopa::Antylopa(World* swiat, int X, int Y) : Zwierze(swiat, 4, 4, X, Y, "Antylopa") {
	setZnak('A');
}

void Antylopa::Akcja(vector<Organizm*>& organizmy) {
	cout << "Antylopa z Pola: (" << X << "," << Y << ")";
	int StartX = X;
	int StartY = Y;
	setOldX(X);
	setOldY(Y);
	int X1 = Swiat->getX();
	int Y1 = Swiat->getY();
	int pom;
	if (X1 <= 2 || Y1 <= 2) {
		pom = rand() % 4;
	}
	else {
		pom = rand() % 8;
	}
	bool ruch = false;

	if (pom == 0) {
		X -= 1;
		if (X == -1) {
			X = X1 - 1;
		}
	}
	else if (pom == 1) {
		X += 1;
		if (X >= X1) {
			X = 0;
		}
	}
	else if (pom == 2) {
		Y -= 1;
		if (Y == -1) {
			Y = Y1 - 1;
		}
	}
	else if(pom == 3){
		Y += 1;
		if (Y >= Y1) {
			Y = 0;
		}
	}
	else if (pom == 4) {
		X -= 2;
		if (X == -1) {
			X = X1 - 1;
		}
		else if (X == -2) {
			X = X1 - 2;
		}
	}
	else if (pom == 5) {
		X += 2;
		if (X == X1) {
			X = 0;
		}
		else if (X > X1) {
			X = 1;
		}
	}
	else if (pom == 6) {
		Y -= 2;
		if (Y == -1) {
			Y = Y1 - 1;
		}
		else if (Y == -2) {
			Y = Y1 - 2;
		}
	}
	else {
		Y += 2;
		if (Y == Y1) {
			Y = 0;
		}
		else if (Y = Y1 + 1) {
			Y = 1;
		}
	}
	cout << " rusza sie na pole (" << X << "," << Y << ")" << endl;
}

void Antylopa::Kolizja(Organizm*& Pomocniczy, vector<Organizm*>& Org) {
	int a = rand() % 2;
	if (a == 0) {
		Zwierze::Kolizja(Pomocniczy,Org);
	}
	else {

		vector<pair<int, int>> mozliwePola = {
			{X + 1, Y}, {X - 1, Y}, {X, Y + 1}, {X, Y - 1},
			{X + 1, Y + 1}, {X - 1, Y - 1}, {X + 1, Y - 1}, {X - 1, Y + 1}
		};

		X = getOldX();
		Y = getOldY();
		int maxX = Swiat->getX();
		int maxY = Swiat->getY();
		int StartX = X;
		int StartY = Y;

		for (auto& para : mozliwePola) {
			int nx = para.first;
			int ny = para.second;
			if (nx >= 0 && ny >= 0 && nx < maxX && ny < maxY) {
				bool wolne = true;
				for (auto& o : Org) {
					if ((o->ZgetX() == nx && o->ZgetY() == ny) || (nx == X && ny == Y)) {
						wolne = false;
						break;
					}
				}
				if (wolne) {
					X = nx;
					Y = ny;
					cout << "Antylopa uciekla od walki z pola (" << StartX << "," << StartY << ") na pole (" << X << "," << Y << ")" << endl;
					break;
				}
			}
		}
		if (X == StartX && Y == StartY) {
			Zwierze::Kolizja(Pomocniczy, Org);
		}
	}
}

Antylopa::~Antylopa() {
}

