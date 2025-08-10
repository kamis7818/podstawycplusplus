#include <iostream>
using namespace std;

// Definicja klasy Kalkulator
class Kalkulator {
private:
    int licznik; // Prywatna zmienna - licznik

public:
    // Konstruktor
    Kalkulator() {
        licznik = 0;
    }



    // Metoda pokazuj¹ca aktualny stan licznika
    void pokazLicznik() {
        cout << "Aktualna wartosc licznika: " << licznik << endl;
    }

        void dodajLicznik()
        {
        for (int i=0;i<100;i++)
        {
             licznik++;
             cout <<"Dodano 1.Licznik="<<licznik<<endl;
        }
        }

};

int main() {
    // Tworzenie obiektu klasy Kalkulator
    Kalkulator mojKalkulator;

    // U¿ywanie metod
    mojKalkulator.pokazLicznik();     // powinno pokazaæ 0
    mojKalkulator.dodajLicznik();   // zwiêkszamy licznik
    mojKalkulator.pokazLicznik();     // powinno pokazaæ 2

    return 0;
}
