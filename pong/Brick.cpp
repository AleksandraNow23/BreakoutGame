#include "Brick.h"

Brick::Brick(float x, float y)
{
    shape.setSize({ 50.f, 50.f });
    shape.setFillColor(sf::Color::Red);

    shape.setPosition({ x, y });
}

void Brick::draw(sf::RenderWindow& window)
{
    window.draw(shape);
}

sf::FloatRect Brick::getBounds() const
{
    return shape.getGlobalBounds();
}

