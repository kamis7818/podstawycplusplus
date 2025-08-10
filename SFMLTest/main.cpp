#include <SFML/Graphics.hpp>
#include "wojownik.h"
#include <string>
#include <sstream>

int main() {
    // Utwórz okno
    sf::RenderWindow window(sf::VideoMode({800u, 600u}), "Pojedynek Wojownikow");


    // Czcionka
    sf::Font font;
    if (!font.loadFromFile("arial.ttf")) {
        return -1; // B³¹d jeœli brak czcionki
    }

    // Obiekty wojowników
    Wojownik gracz("Gracz", 100, 20);
    Wojownik goblin("Goblin", 80, 15);

    // Pasek HP Gracza
    sf::RectangleShape hpBarGracz(sf::Vector2f(300.f, 25.f));
    hpBarGracz.setFillColor(sf::Color::Green);
    hpBarGracz.setPosition(50.f, 50.f);

    // Pasek HP Goblina
    sf::RectangleShape hpBarGoblin(sf::Vector2f(300.f, 25.f));
    hpBarGoblin.setFillColor(sf::Color::Red);
    hpBarGoblin.setPosition(450.f, 50.f);

    // Tekst komunikatu
    sf::Text komunikat("Kliknij, by zaatakowac!", font, 20);
    komunikat.setPosition(50.f, 120.f);
    komunikat.setFillColor(sf::Color::White);

    // G³ówna pêtla gry
    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();

            // Atak po klikniêciu myszk¹
            if (event.type == sf::Event::MouseButtonPressed && gracz.zyje() && goblin.zyje()) {
                gracz.zaatakuj(goblin);
                if (goblin.zyje()) {
                    goblin.zaatakuj(gracz);
                }

                // Aktualizacja pasków HP
                hpBarGracz.setSize(sf::Vector2f(gracz.getHP() * 3.f, 25.f));
                hpBarGoblin.setSize(sf::Vector2f(goblin.getHP() * 3.f, 25.f));

                // Aktualizacja tekstu
                std::ostringstream ss;
                ss << gracz.getImie() << ": " << gracz.getHP() << " HP\n";
                ss << goblin.getImie() << ": " << goblin.getHP() << " HP\n";

                if (!gracz.zyje())
                    ss << "\nGoblin pokonal Gracza!";
                else if (!goblin.zyje())
                    ss << "\nGracz zwyciezyl!";

                komunikat.setString(ss.str());
            }
        }

        // Rysowanie na ekranie
        window.clear();
        window.draw(hpBarGracz);
        window.draw(hpBarGoblin);
        window.draw(komunikat);
        window.display();
    }

    return 0;
}
