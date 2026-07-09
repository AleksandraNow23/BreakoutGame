#include "Game.h"           //do³¹czamy klase Game
#include <iostream>

Game::Game()                //definicja konstruktora
    : window(sf::VideoMode({ 1280, 720 }), "Breakout")
{
    window.setFramerateLimit(60);

    for (int row = 0; row < 5; row++)
    {
        for (int column = 0; column < 10; column++)
        {
            int x = 240 + (column * 80);
            int y = 50 + row * 80;
            bricks.emplace_back(x, y);

        }
    }

}

void Game::run()
{
    while (window.isOpen())
    {
        processEvents();
        update();
        render();
    }
}

void Game::processEvents()
{
    while (const std::optional event = window.pollEvent())
    {
        if (event->is<sf::Event::Closed>())
        {
            window.close();
        }
    }
}

void Game::update()
{
    ball.update();
    paddle.update();

    if (ball.getBounds().findIntersection(paddle.getBounds()))
    {
        float centerBall = ball.getBounds().position.x + ball.getBounds().size.x/2.f;
        float centerPaddle= paddle.getBounds().position.x + paddle.getBounds().size.x / 2.f;
        float offset = (centerBall - centerPaddle) / 10.f;
        ball.bounceFromPaddle(offset);
    }

    for (int i = 0; i < bricks.size(); i++)
    {
        if (ball.getBounds().findIntersection(bricks[i].getBounds()))
        {
            bricks.erase(bricks.begin()+i);     //to begin ustawia interator na pierwszy element wektora
            ball.bounceY();
            break;
        }
    }
}

void Game::render()
{
    window.clear();
    ball.draw(window);
    paddle.draw(window);
    for (Brick& brick : bricks)
    {
        brick.draw(window);
    }

    window.display();
}

