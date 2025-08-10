#include <iostream>
#include<string>

using namespace std;

class Wojownik
{

private:
    string imie;
    int hp;
    int atak;
public:
    Wojownik(string nazwa, int zdrowie, int sila);
    //metody:
    void zaatakuj(Wojownik &przeciwnik); // atakuje przeciwnika
    void pokazStatus(); // pokazuje imie i HP
    bool zyje();
    string getImie();


};
