#include <vector>
#include <random>
#include <SFML/Graphics.hpp>

using namespace std;

class Maze
{
public:
    // cols and rows must be odd numbers (including outer walls)
    Maze(int cols, int rows, int cellSize);
    void generate();
    void draw(sf::RenderWindow &window) const;
    bool isWallAt(int col, int row) const;
    int getCols() const { return cols; }
    int getRows() const { return rows; }
    int getCellSize() const { return cellSize; }

private:
    int cols, rows;
    int cellSize;
    // grid[row][col] : 0 = empty, 1 = wall
    vector<vector<int>> grid;

    void carve(int currentCol, int currentRow, mt19937 &rng, vector<pair<int, int>> &directions);
};
