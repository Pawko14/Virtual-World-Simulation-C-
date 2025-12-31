#pragma once
#include <iostream>
#include<vector>


using namespace std;

class Organizm;

class World{
	private:	
		int X;
		int Y;
		vector<Organizm*> Organizmy;
	public:
		World();
		World(vector<Organizm*> organizmy,int X, int Y);

		void setX(int x);
		int getX();
		void setY(int x);
		int getY();

		void WykonajTure(char z);
		void setOrg(vector<Organizm*> org);
		vector<Organizm*> getOrg();
		void UsunOrganizm(Organizm* Usuwany);
		void Maluj();
		bool czyPoleWolne(int x, int y, const vector<Organizm*>& organizmy);
		void zapiszDoPliku(const string& nazwaPliku);
		void odczytZPliku(const string& nazwaPliku);

};

