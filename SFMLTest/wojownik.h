#pragma once
#include <string>

class Wojownik {
private:
    std::string imie;
    int hp;
    int atak;

public:
    Wojownik(std::string nazwa, int zdrowie, int sila);
    void zaatakuj(Wojownik& przeciwnik);
    bool zyje();
    std::string getImie();
    int getHP();
};
