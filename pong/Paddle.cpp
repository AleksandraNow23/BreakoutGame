#include "Paddle.h"

Paddle::Paddle()
    : speed(7.f)
{
    shape.setSize({ 120.f, 20.f });
    shape.setFillColor(sf::Color::White);

    shape.setPosition({ 580.f, 680.f });
}

void Paddle::update()
{
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Left) && shape.getPosition().x > 0)
    {
        shape.move({ -speed, 0.f });
    }

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Right) && shape.getPosition().x < 1280 - shape.getSize().x)
    {
        shape.move({ speed, 0.f });
    }
}

sf::FloatRect Paddle::getBounds() const
{
    return shape.getGlobalBounds();
}

void Paddle::draw(sf::RenderWindow& window)
{
    window.draw(shape);
}