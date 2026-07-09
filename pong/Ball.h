#pragma once

#include <SFML/Graphics.hpp>

class Ball
{
public:
    Ball();

    void update();
    void draw(sf::RenderWindow& window);
    sf::FloatRect getBounds() const;
    void bounceY();
    void bounceX();
    void bounceFromPaddle(float offset);

private:
    sf::CircleShape shape;
    sf::Vector2f velocity;
};
