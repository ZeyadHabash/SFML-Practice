#include "Maze.h"
#include <random>
#include <algorithm>
#include <vector>
#include <cstdlib>

using namespace std;
using namespace sf;

Maze::Maze(int cols, int rows, int cellSize)
	: cols(cols), rows(rows), cellSize(cellSize), grid(rows, vector<int>(cols, 1))
{
	// make sure maze starts with odd sized rows and cols
	if (cols % 2 == 0)
		cols += 1;
	if (rows % 2 == 0)
		rows += 1;
}

void Maze::generate()
{
	// start with a map full of walls then carve it out
	for (int r = 0; r < rows; ++r)
		fill(grid[r].begin(), grid[r].end(), 1);

	random_device rd;
	mt19937 rng(rd());

	// using a step of 2 to have walls between the passages
	vector<pair<int, int>> directions = {{0, -2}, {0, 2}, {-2, 0}, {2, 0}};

	// Start carving from (1,1)
	carve(1, 1, rng, directions);
}

void Maze::carve(int currentCol, int currentRow, mt19937 &rng, vector<pair<int, int>> &directions)
{
	// Mark current cell as passage
	grid[currentRow][currentCol] = 0;

	// Shuffle directions for randomness (so we dont end up with maze path going like straight right or something)
	shuffle(directions.begin(), directions.end(), rng);

	// Try each direction
	for (pair<int, int> dir : directions)
	{
		int nextCol = currentCol + dir.first;
		int nextRow = currentRow + dir.second;

		// if next cell is in-bounds and unvisited
		if (nextCol > 0 && nextCol < cols - 1 && nextRow > 0 && nextRow < rows - 1 && grid[nextRow][nextCol] == 1)
		{
			// create a path between the current and next cells
			int wallCol = (currentCol + nextCol) / 2;
			int wallRow = (currentRow + nextRow) / 2;
			grid[wallRow][wallCol] = 0;

			// Recurse for the next cell
			carve(nextCol, nextRow, rng, directions);
		}
	}
}

void Maze::draw(RenderWindow &window) const
{
	RectangleShape cellShape(Vector2f((float)cellSize, (float)cellSize));
	cellShape.setFillColor(Color::Black);
	for (int r = 0; r < rows; ++r)
	{
		for (int c = 0; c < cols; ++c)
		{
			if (grid[r][c] == 1)
			{
				cellShape.setPosition((float)(c * cellSize), (float)(r * cellSize));
				window.draw(cellShape);
			}
		}
	}
}

bool Maze::isWallAt(int col, int row) const
{
	if (col < 0 || row < 0 || col >= cols || row >= rows)
		return true;
	return grid[row][col] == 1;
}