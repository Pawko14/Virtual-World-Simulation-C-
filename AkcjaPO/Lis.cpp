#include "Lis.h"
#include"World.h"
#include<string>

Lis::Lis() {
}

Lis::Lis(World* swiat, int X, int Y) : Zwierze(swiat, 3, 7, X, Y, "Lis"){
	setZnak('L');
}

void Lis::Akcja(vector<Organizm*>& organizmy){
	cout << "Lis z Pola: (" << X << "," << Y << ")";
	int StartX = X;
	int StartY = Y;
	setOldX(X);
	setOldY(Y);
	int X1 = Swiat->getX();
	int Y1 = Swiat->getY();
	int pom = rand() % 4;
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
	else {
		Y += 1;
		if (Y >= Y1) {
			Y = 0;
		}
	}
	
	vector<Organizm*> Organizmy = Swiat->getOrg();

	for (auto& org : Organizmy) {
		if (org->ZgetX() == X && org->ZgetY() == Y && org->getPower() > Power) {
			cout << " planowal isc na pole(" << X << "," << Y <<"),ale sie nie ruszyl"  <<endl;
			X = StartX;
			Y = StartY;
			ruch = true;
		}
	}
	if (ruch == false) {
		cout << " ruszyl sie na (" << X << "," << Y << ")" << endl;
	}
}

Lis::~Lis(){

}