#include <SFML/Graphics.hpp>
#include "wojownik.h"
#include <sstream>

int main() {
    sf::RenderWindow window(sf::VideoMode(800, 600), "Walka Wojownikow");

    sf::Font font;
    if (!font.loadFromFile("arial.ttf")) return -1;

    Wojownik gracz("Gracz", 100, 20);
    Wojownik goblin("Goblin", 80, 15);

    sf::RectangleShape hpGracz(sf::Vector2f(300, 25));
    hpGracz.setFillColor(sf::Color::Green);
    hpGracz.setPosition(50, 50);

    sf::RectangleShape hpGoblin(sf::Vector2f(300, 25));
    hpGoblin.setFillColor(sf::Color::Red);
    hpGoblin.setPosition(450, 50);

    sf::Text komunikat;
    komunikat.setFont(font);
    komunikat.setCharacterSize(20);
    komunikat.setFillColor(sf::Color::White);
    komunikat.setPosition(50, 120);
    komunikat.setString("Kliknij, by zaatakowac!");

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();

            if (event.type == sf::Event::MouseButtonPressed && gracz.zyje() && goblin.zyje()) {
                gracz.zaatakuj(goblin);
                if (goblin.zyje()) goblin.zaatakuj(gracz);

                hpGracz.setSize(sf::Vector2f(gracz.getHP() * 3, 25));
                hpGoblin.setSize(sf::Vector2f(goblin.getHP() * 3, 25));

                std::ostringstream ss;
                ss << gracz.getImie() << ": " << gracz.getHP() << " HP\n";
                ss << goblin.getImie() << ": " << goblin.getHP() << " HP\n";

                if (!gracz.zyje()) ss << "Goblin wygral!";
                else if (!goblin.zyje()) ss << "Gracz wygral!";

                komunikat.setString(ss.str());
            }
        }

        window.clear();
        window.draw(hpGracz);
        window.draw(hpGoblin);
        window.draw(komunikat);
        window.display();
    }

    return 0;
}
