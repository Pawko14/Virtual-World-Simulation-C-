#include "Zwierze.h"
#include "World.h"
#include "Wilk.h"
#include "Lis.h"
#include "Zolw.h"
#include "Owca.h"
#include "Antylopa.h"
#include "Czlowiek.h"
#include <cstdlib> 

Zwierze::Zwierze() {

}

Zwierze::Zwierze(World* swiat, int sila, int inicjatywa, int x, int y, string name)
    : Organizm(swiat, sila, inicjatywa, x, y, name) {}

void Zwierze::Akcja(vector<Organizm*>& organizmy) {
	cout << name << " z pola " << X << " " << Y;
	int X1 = Swiat->getX();
	int Y1 = Swiat->getY();
	setOldX(X);
	setOldY(Y);
	int pom = rand() % 4;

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
	else {
		Y += 1;
		if (Y >= Y1) {
			Y = 0;
		}
	}
	cout << " ruszyl sie na (" << X << "," << Y << ")" << endl;
}

void Zwierze::Kolizja(Organizm*& Pomocniczy, vector<Organizm*>& Org) {

    if (X == Pomocniczy->ZgetX() && Y == Pomocniczy->ZgetY()) {
        if (Znak == Pomocniczy->getZnak()) {
            //cout << "Rozmnazanie tych samych organizmow." << endl;

            vector<pair<int, int>> mozliwePola = {
                {X + 1, Y}, {X - 1, Y}, {X, Y + 1}, {X, Y - 1},
                {X + 1, Y + 1}, {X - 1, Y - 1}, {X + 1, Y - 1}, {X - 1, Y + 1}
            };

            X = getOldX();
            Y = getOldY();
            int maxX = Swiat->getX();
            int maxY = Swiat->getY();

            for (auto& para : mozliwePola) {
                int nx = para.first;
                int ny = para.second;

                if (nx >= 0 && ny >= 0 && nx < maxX && ny < maxY) {
                    bool wolne = true;
                    for (auto& o : Org) {
                        if (o->ZgetX() == nx && o->ZgetY() == ny) {
                            wolne = false;
                            break;
                        }
                    }
                    if (wolne) {
                        cout << "Nowy organizm urodzony na (" << nx << ", " << ny << ")" << endl;
                        if (Znak == 'W')      Org.push_back(new Wilk(Swiat, nx, ny));
                        else if (Znak == 'L') Org.push_back(new Lis(Swiat, nx, ny));
                        else if (Znak == 'Z') Org.push_back(new Zolw(Swiat, nx, ny));
                        else if (Znak == 'O') Org.push_back(new Owca(Swiat, nx, ny));
                        else if (Znak == 'A') Org.push_back(new Antylopa(Swiat, nx, ny));
                        return;
                    }
                }
            }
            cout << "Brak miejsca na rozmnozenie!" << endl;
        }
        else {
            if (Pomocniczy->specjalnaAktywna()) {
                    cout << "Czlowiek uzyl specjalnej umiejetnosci! Zwierze ucieka." << endl;

                    vector<pair<int, int>> mozliwePola = {
                        {X + 1, Y}, {X - 1, Y}, {X, Y + 1}, {X, Y - 1},
                        {X + 1, Y + 1}, {X - 1, Y - 1}, {X + 1, Y - 1}, {X - 1, Y + 1}
                    };

                    int maxX = Swiat->getX();
                    int maxY = Swiat->getY();

                    for (auto& para : mozliwePola) {
                        int nx = para.first;
                        int ny = para.second;
                        if (nx >= 0 && ny >= 0 && nx < maxX && ny < maxY) {
                            bool wolne = true;
                            for (auto& o : Org) {
                                if (o->ZgetX() == nx && o->ZgetY() == ny) {
                                    wolne = false;
                                    break;
                                }
                            }
                            if (wolne) {
                                X = nx;
                                Y = ny;
                                cout << "Zwierze ucieka na pole (" << nx << ", " << ny << ")" << endl;
                                return;
                            }
                        }
                    }
                    cout << "Brak miejsca na ucieczke!" << endl;
                
            }

            if (Pomocniczy->czyOdbil(this)) {
                cout << "Zolw " << Pomocniczy->getZnak() << " odbija atak " << Znak << endl;
                X = getOldX();
                Y = getOldY();
            }
            else {
                if (this->Power > Pomocniczy->getPower()) {
                    cout << Znak << " wygrywa walke." << endl;
                    Pomocniczy->setZywy(0);
                }
                else {
                    cout << Pomocniczy->getZnak() << " wygrywa walke." << endl;
                    this->setZywy(0);
                }
            }
        }
    }
}


Zwierze::~Zwierze() {
}
