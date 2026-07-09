#pragma once        //zapobiega wielokrotnemu dodawaniu tego samego pliku nag³ówkowego

#include <SFML/Graphics.hpp>
#include "Paddle.h"
#include "Ball.h"
#include "Brick.h"
#include <vector>

class Game
{
public:
    Game();          //konstruktor klasy Game
    void run();     //g³ówna funkcja gry


private:

    void processEvents();
    void update();
    void render();

    sf::RenderWindow window;

    Paddle paddle;
    Ball ball;
    std::vector<Brick> bricks;
};
