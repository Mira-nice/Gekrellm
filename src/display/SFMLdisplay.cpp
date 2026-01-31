/*
** EPITECH PROJECT, 2026
** G-PDG-300-COT-3-1-PDGRUSH4-16
** File description:
** SFMLdisplay
*/

#include "../../include/display/SFMLdisplay.hpp"
#include <SFML/Graphics.hpp>

namespace Krell {

SfmlDisplay::SfmlDisplay() : _initialized(false) {}

void SfmlDisplay::render(const std::vector<IModule*>& modules)
{
    static sf::RenderWindow window;
    static sf::Font font;

    if (!_initialized) {
        window.create(sf::VideoMode(600, 400), "MyGKrellm");
        font.loadFromFile("/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf");
        _initialized = true;
    }

    sf::Event event;
    while (window.pollEvent(event)) {
        if (event.type == sf::Event::Closed)
            window.close();
    }

    if (!window.isOpen())
        return;

    window.clear();

    int y = 20;
    for (auto module : modules) {
        sf::Text text(
            module->getName() + " : " + module->getData(),
            font,
            16
        );
        text.setPosition(20.f, static_cast<float>(y));
        y += 30;
        window.draw(text);
    }

    window.display();
}

}
