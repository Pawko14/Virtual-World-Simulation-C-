#pragma once
#include <vector>
#include <iostream>
#include <string>
#include"World.h"

using namespace std;

class World; 

class Organizm {
protected:
    World* Swiat;
    int X, Y;
    int Power, Speed;
    int ID;
    char Znak;
    bool Zywy;
    string name;
    int oldX, oldY;

public:
    Organizm();
    Organizm(World* swiat, int sila, int inicjatywa, int x, int y, string name);

    virtual bool czyOdbil(Organizm* atakujacy) const;
    virtual bool specjalnaAktywna() const;

    virtual void Akcja(vector<Organizm*>& organizmy) =0;
    virtual void Kolizja(Organizm*& pomocniczy, vector<Organizm*>& organizmy) =0;
    //virtual char Rysowanie() const = 0;

    void Usun(vector<Organizm*>& organizmy, Organizm* pomocniczy);

    int getPower() const;
    int getSpeed() const;
    int ZgetX() const;
    int ZgetY() const;
    int getOldX() const;
    int getOldY() const;
    int getID() const;
    char getZnak() const;
    bool getZywy() const;
    World* getSwiat() const;

    void setPower(int power);
    void setSpeed(int speed);
    void ZsetX(int x);
    void ZsetY(int y);
    void setOldX(int x);
    void setOldY(int y);
    void setID(int id);
    void setZnak(char znak);
    void setZywy(bool zywy);

    virtual ~Organizm();
};
