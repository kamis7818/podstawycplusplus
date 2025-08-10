#include <iostream>
#include <string>
using namespace std;

int main() {
    string imie;
    cout << "Czesc, Podaj swoje imie: ";
    cin >> imie;

    int samogloski = 0;

    for (int i = 0; i < imie.length(); i++)
    {
        char litera = imie[i];
        if (litera == 'a' || litera == 'e' || litera == 'i' || litera == 'o' || litera == 'u' || litera == 'y')
            samogloski++;
    }

    cout << "Witaj, " << imie << endl;
    cout << "Twoje imie zawiera " << samogloski << " samoglosek." << endl;

    if (samogloski >= 3) {
        cout << "Masz melodyjne imie!" << endl;
    }

    return 0;
}
