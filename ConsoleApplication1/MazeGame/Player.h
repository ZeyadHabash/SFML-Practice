#include <SFML/Graphics.hpp>

class Player
{
public:
    Player();
    Player(int col, int row, int cellSize);
    void setPosition(int col, int row);
    void draw(sf::RenderWindow &window) const;
    void moveBy(int dc, int dr);
    int getCol() const { return col; }
    int getRow() const { return row; }

private:
    int col = 1, row = 1;
    int cellSize = 32;
    sf::RectangleShape shape; // replace this with a sprite later I guess
};
