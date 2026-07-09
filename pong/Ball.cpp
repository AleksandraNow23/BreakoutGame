#include "Ball.h"

Ball::Ball()
    : velocity(3.f,-3.f)
{
    shape.setRadius(8.f);
    shape.setFillColor(sf::Color::White);

    shape.setPosition({ 635.f, 665.f });
}

void Ball::update()
{
    shape.move(velocity);

    if (shape.getPosition().x <= 0)
    {
        shape.setPosition({ 0.f, shape.getPosition().y });
        bounceX();
    }

    if (shape.getPosition().x >= 1280 - 2*shape.getRadius())
    {
        shape.setPosition({ 1280.f - 2 * shape.getRadius(), shape.getPosition().y });
        bounceX();
    }

    if (shape.getPosition().y <= 0)
    {
        shape.setPosition({ shape.getPosition().x, 0.f });
        bounceY();
    }
    
}

sf::FloatRect Ball::getBounds() const
{
    return shape.getGlobalBounds();
}

void Ball::bounceY()
{
    velocity.y = -velocity.y;
}

void Ball::bounceX()
{
    velocity.x = -velocity.x;
}

void Ball::draw(sf::RenderWindow& window)
{
    window.draw(shape);
}

void Ball::bounceFromPaddle(float offset)
{
    velocity.y = -velocity.y;
    velocity.x = offset;

}