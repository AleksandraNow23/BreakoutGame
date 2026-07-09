#pragma once

#include <SFML/Graphics.hpp>

class Brick
{
public:
	Brick(float x, float y);
	void draw(sf::RenderWindow& window);
	sf::FloatRect getBounds() const;
	

private:
	sf::RectangleShape shape;

};