#pragma once

#include <SFML/Graphics.hpp>

class Paddle
{
public:
    Paddle();

    void update();
    void draw(sf::RenderWindow& window);
    sf::FloatRect getBounds() const;

private:
    sf::RectangleShape shape;
    float speed;
};
