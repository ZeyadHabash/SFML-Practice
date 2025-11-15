#include "MazeGame/Game.h"

int main()
{
    // Maze dimensions in cells (must be odd to have surrounding walls)
    const int cols = 37;
    const int rows = 25;
    const int cellSize = 32; // pixels

    Game game(cols, rows, cellSize);
    game.run();
    return 0;
}
