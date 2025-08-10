#include <iostream>
#include <ctime>
#include <cstdlib>
#include "wojownik.h"

using namespace std;

int main() {
    srand(time(0));

    Wojownik gracz("Gracz", 100, 20);
    Wojownik goblin("Goblin", 80, 15);

    cout << "=== Pojedynek ===" << endl;

    while (gracz.zyje() && goblin.zyje()) {
        system("cls"); // czyœcimy ekran
        gracz.zaatakuj(goblin);
        cout << endl;
        if (!goblin.zyje()) break;

        goblin.zaatakuj(gracz);
        cout << endl;

        gracz.pokazStatus();
        goblin.pokazStatus();

        cout << "-------------------" << endl;
        system("pause");
    }

    cout << "=== KONIEC WALKI ===" << endl;
    if (gracz.zyje()) cout << "Gracz zwyciezyl!" << endl;
    else cout << "Goblin pokonal gracza!" << endl;

    return 0;
}
