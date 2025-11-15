#include <SFML/Graphics.hpp>
#include "Maze.h"
#include "Player.h"

class Game
{
public:
    Game(int cols, int rows, int cellSize);
    void run();

private:
    void processEvents();
    void update();
    void render();
    void placeTreasureRandom();
    void restart();

    sf::RenderWindow window;
    Maze maze;
    Player player;
    int cellSize;
    sf::Vector2i treasure; // col,row
    bool hasWon = false;
    sf::Font font;
};
