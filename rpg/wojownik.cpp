#include <iostream>
#include <cstdlib>
#include "wojownik.h"

using namespace std;

Wojownik::Wojownik(string nazwa, int zdrowie, int sila)
{
    imie = nazwa;
    hp = zdrowie;
    atak = sila;


}
void Wojownik::zaatakuj(Wojownik & przeciwnik)
{


    int obrazenia = rand()% atak + 1; // losowe obrazenia
    przeciwnik.hp -= obrazenia;
    if (przeciwnik.hp < 0) przeciwnik.hp = 0;

    cout << imie << " zadaje " << obrazenia << " obrazen przeciwnikowi " << przeciwnik.imie <<"!";
}


bool Wojownik::zyje()
    {
        return hp > 0;
}


void Wojownik::pokazStatus()
    {
    cout << imie << " HP: "<<hp<<endl;
}

string Wojownik::getImie()
    {
    return imie;
}
