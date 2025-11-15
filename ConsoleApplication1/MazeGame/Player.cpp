#include "Player.h"
#include <SFML/Graphics.hpp>

using namespace sf;

Player::Player()
{
    shape.setSize(Vector2f(0.8f * cellSize, 0.8f * cellSize));
    shape.setFillColor(Color::Green);
    shape.setOrigin(-0.1f * cellSize, -0.1f * cellSize); // this is a substitute to adding 0.5*cellsize when setting position
    setPosition(col, row);
}
Player::Player(int col, int row, int cellSize)
{
    this->cellSize = cellSize;
    shape.setSize(Vector2f(0.8f * cellSize, 0.8f * cellSize));
    shape.setFillColor(Color::Green);
    shape.setOrigin(-0.1f * cellSize, -0.1f * cellSize); // this is a substitute to adding 0.5*cellsize when setting position
    setPosition(col, row);
}

void Player::setPosition(int c, int r)
{
    col = c;
    row = r;
    shape.setPosition((float)(col * cellSize), (float)(row * cellSize));
}

void Player::draw(RenderWindow &window) const
{
    window.draw(shape);
}

void Player::moveBy(int dc, int dr)
{
    setPosition(col + dc, row + dr);
}
