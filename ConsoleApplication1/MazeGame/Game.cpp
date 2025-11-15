#include "Game.h"
#include <random>
#include <queue>

using namespace sf;
using namespace std;

Game::Game(int cols, int rows, int cellSize)
	: window(VideoMode(cols * cellSize, rows * cellSize), "Maze Game"), // construct the render window
	  maze(cols, rows, cellSize),										// construct the maze
	  player(1, 1, cellSize)											// construct player
{
	this->cellSize = cellSize;
	maze.generate();
	placeTreasureRandom();
	if (!font.loadFromFile("fonts//Roboto-Regular.ttf"))
	{
		// In case font is not present, we'll still run but text may not show
	}
}

void Game::placeTreasureRandom()
{
	// Compute all cells reachable from the player's start using BFS to make sure the game is always winnable
	int cols = maze.getCols();
	int rows = maze.getRows();

	int startCol = player.getCol();
	int startRow = player.getRow();

	if (maze.isWallAt(startCol, startRow)) // if the start position (player position) is invalid just start at (1,1) wwhich should be fine (this is just a failsafe for testing)
	{
		startCol = 1;
		startRow = 1;
	}

	// We'll compute distances from the start using BFS and pick the farthest reachable cell (trying to create hardest possible maze).
	vector<vector<int>> dist(rows, vector<int>(cols, -1)); // dist[row][col], -1 == unvisited
	queue<pair<int, int>> q;
	vector<Vector2i> reachable;

	dist[startRow][startCol] = 0;
	q.push({startCol, startRow});
	reachable.emplace_back(startCol, startRow); // emplace_back: constructs a new element directly in the vector at the end, forwarding the arguments to the element�s constructor

	const int directions[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
	while (!q.empty())
	{
		pair<int, int> currentCell = q.front();
		q.pop();
		// try all directions
		for (int i = 0; i < 4; ++i)
		{
			int neighborCol = currentCell.first + directions[i][0];
			int neighborRow = currentCell.second + directions[i][1];
			if (neighborCol <= 0 || neighborRow <= 0 || neighborCol >= cols - 1 || neighborRow >= rows - 1) // neighbor is out of bounds
				continue;
			if (dist[neighborRow][neighborCol] != -1) // neighbor was already visited
				continue;
			if (maze.isWallAt(neighborCol, neighborRow)) // neighbor is not a path (there's a wall at that position)
				continue;
			dist[neighborRow][neighborCol] = dist[currentCell.second][currentCell.first] + 1; // distance to neighbor is the distance to current cell + 1
			q.push({neighborCol, neighborRow});
			reachable.emplace_back(neighborCol, neighborRow);
		}
	}

	// find the max distance
	int maxDist = -1;
	for (Vector2i cell : reachable)
	{
		if (cell.x == startCol && cell.y == startRow)
			continue;
		int d = dist[cell.y][cell.x];
		if (d > maxDist)
			maxDist = d;
	}

	if (maxDist <= 0)
	{
		// No reachable cell found (won't happen bec of maze generation algorithm but just in case)
		// should re-generate the maze
		// but for now we just place the treasure at the bottom right

		// TODO: implement maze regeneration when maze generation algorithm is finalized
		treasure = Vector2i(cols - 2, rows - 2);
		return;
	}

	// create an array of all cells with the pre determined max distance
	vector<Vector2i> candidates;
	for (Vector2i cell : reachable)
	{
		if (cell.x == startCol && cell.y == startRow)
			continue;
		if (dist[cell.y][cell.x] == maxDist)
			candidates.push_back(cell);
	}

	// Pick one of the farthest cells randomly
	random_device rd;
	mt19937 rng(rd());
	uniform_int_distribution<size_t> pick(0, candidates.size() - 1);

	treasure = candidates[pick(rng)];
}

void Game::run()
{
	Clock clock;
	while (window.isOpen())
	{
		processEvents();
		update();
		render();
		// sleep(milliseconds(10));
	}
}

void Game::restart()
{
	hasWon = false;
	player.setPosition(1, 1);
	maze.generate();
	placeTreasureRandom();
}

void Game::processEvents()
{
	Event ev;
	while (window.pollEvent(ev))
	{
		if (ev.type == Event::Closed)
			window.close();
		if (ev.type == Event::KeyPressed)
		{
			if (hasWon)
			{
				if (ev.key.code == Keyboard::Escape)
					window.close();
				if (ev.key.code == Keyboard::R) 
				{
					restart();
					continue; // skip rest of the frame (idk if needed)
				}
			}
			else
			{
				int deltaCol = 0, deltaRow = 0;
				if (ev.key.code == Keyboard::W || ev.key.code == Keyboard::Up)
					deltaRow = -1;
				if (ev.key.code == Keyboard::S || ev.key.code == Keyboard::Down)
					deltaRow = 1;
				if (ev.key.code == Keyboard::A || ev.key.code == Keyboard::Left)
					deltaCol = -1;
				if (ev.key.code == Keyboard::D || ev.key.code == Keyboard::Right)
					deltaCol = 1;
				if (deltaCol != 0 || deltaRow != 0)
				{
					int targetCol = player.getCol() + deltaCol;
					int targetRow = player.getRow() + deltaRow;
					if (!maze.isWallAt(targetCol, targetRow)) // stop the player from moving into wa
					{
						player.moveBy(deltaCol, deltaRow);
					}
				}
			}
		}
	}
}

void Game::update()
{
	if (!hasWon && player.getCol() == treasure.x && player.getRow() == treasure.y)
	{
		hasWon = true;
	}
}

void Game::render()
{
	window.clear(Color::White);

	maze.draw(window);

	// draw treasure
	CircleShape treasureShape(0.4f * cellSize);
	treasureShape.setFillColor(Color::Yellow);
	treasureShape.setOrigin(0.4f * cellSize, 0.4f * cellSize);
	treasureShape.setPosition((float)(treasure.x * cellSize + cellSize / 2), (float)(treasure.y * cellSize + cellSize / 2));
	window.draw(treasureShape);

	player.draw(window);

	if (hasWon)
	{
		RectangleShape overlay(Vector2f((float)window.getSize().x, (float)window.getSize().y));
		overlay.setFillColor(Color(0, 0, 0, 180));
		window.draw(overlay);

		Text txt;
		txt.setFont(font);
		txt.setString("You Won!\nPress R to restart.\nPress Esc to exit.");
		txt.setCharacterSize(32);
		txt.setFillColor(Color::White);
		txt.setPosition(window.getSize().x / 3, window.getSize().y / 3);
		window.draw(txt);
	}

	window.display();
}
