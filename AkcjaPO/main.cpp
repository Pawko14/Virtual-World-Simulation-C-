#include<iostream>
#include<string>
#include<cstdlib>
#include<ctime>
#include<windows.h>
#include<vector>
#include"World.h"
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
#include "Czlowiek.h"
#include "Zwierze.h"

#define Wysokosc 20
#define Szerokosc 20

using namespace std;

int main()
{
    srand(time(NULL));
    vector<Organizm*> Organizmy;
    World Swiat = World(Organizmy, Wysokosc, Szerokosc);

    //Organizmy.push_back(new Owca(&Swiat, 0, 2));
    //Organizmy.push_back(new Owca(&Swiat, 1, 2));
    //Organizmy.push_back(new Owca(&Swiat, 2, 2));
    //Organizmy.push_back(new Trawa(&Swiat, 4, 4));
    //Organizmy.push_back(new Mlecz(&Swiat, 6, 6));
    //Organizmy.push_back(new Barszcz(&Swiat, 8, 8));
    //Organizmy.push_back(new Owca(&Swiat, 2, 3));
    Organizmy.push_back(new Wilk(&Swiat, 1, 2));
    Organizmy.push_back(new Lis(&Swiat, 3, 2));
    //Organizmy.push_back(new Antylopa(&Swiat, 1, 2));
    //Organizmy.push_back(new Antylopa(&Swiat, 2, 2));
    
    
    //Organizmy.push_back(new Antylopa(&Swiat, 4, 2));
    //Organizmy.push_back(new Zolw(&Swiat, 1, 2));
    //Organizmy.push_back(new Zolw(&Swiat, 3, 2));
    //Organizmy.push_back(new Zolw(&Swiat, 5, 2));
    Organizmy.push_back(new Czlowiek(&Swiat, 0, 0));

    Swiat.setOrg(Organizmy);
    Swiat.Maluj();

    char Z = ' ';
    while (Z != 'q') {
        cin >> Z;
        if (Z == 'p') {
            Swiat.zapiszDoPliku("ZapisDoPliku.txt");
        }
        else if (Z == 'o') {
            Swiat.odczytZPliku("ZapisDoPliku.txt");
        }
        else {
            Swiat.WykonajTure(Z);
        }
    }
    vector<Organizm*> orgs = Swiat.getOrg();
    for (auto o : orgs) {
        delete o;
    }

    return 0;
}


