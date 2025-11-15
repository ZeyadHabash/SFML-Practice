// The results from this one are better but I'm not using it till I actually understand it
// I didn't understand it lol I'll just use the worse one

// #include "Maze.h"
// #include <random>
// #include <algorithm>
// #include <vector>
// #include <cstdlib>

// using namespace std;

// Maze::Maze(int cols, int rows, int cellSize)
//     : cols(cols), rows(rows), cellSize(cellSize), grid(rows, vector<int>(cols, 1))
// {
// }

// void Maze::generate()
// {
//     // Ensure odd sizes for proper maze with walls
//     if (cols % 2 == 0 || rows % 2 == 0)
//         return;

//     // Initialize grid: walls everywhere
//     for (int r = 0; r < rows; ++r)
//         fill(grid[r].begin(), grid[r].end(), 1);

//     // Randomized Prim's algorithm
//     random_device rd;
//     mt19937 rng(rd());

//     auto inBounds = [&](int c, int r)
//     { return c > 0 && c < cols - 1 && r > 0 && r < rows - 1; };

//     // Start from (1,1)
//     int startCol = 1, startRow = 1;
//     grid[startRow][startCol] = 0;

//     // Frontier cells are potential passage cells (odd coordinates)
//     vector<pair<int, int>> frontier;

//     const int directions[4][2] = {{2, 0}, {-2, 0}, {0, 2}, {0, -2}};

//     auto addFrontier = [&](int cellCol, int cellRow)
//     {
//         for (int i = 0; i < 4; ++i)
//         {
//             int neighborCol = cellCol + directions[i][0];
//             int neighborRow = cellRow + directions[i][1];
//             if (inBounds(neighborCol, neighborRow) && grid[neighborRow][neighborCol] == 1)
//             {
//                 frontier.emplace_back(neighborCol, neighborRow);
//             }
//         }
//     };

//     addFrontier(startCol, startRow);

//     while (!frontier.empty())
//     {
//         // pick random frontier cell
//         uniform_int_distribution<size_t> dist(0, frontier.size() - 1);
//         size_t frontierIndex = dist(rng);
//         auto frontierCell = frontier[frontierIndex];
//         // remove it (swap-pop)
//         frontier[frontierIndex] = frontier.back();
//         frontier.pop_back();

//         int cellCol = frontierCell.first;
//         int cellRow = frontierCell.second;
//         if (grid[cellRow][cellCol] == 0)
//             continue; // already carved

//         // find neighbors (2-step) that are already passages
//         vector<pair<int, int>> neighbors;
//         for (int i = 0; i < 4; ++i)
//         {
//             int neighborCol = cellCol + directions[i][0];
//             int neighborRow = cellRow + directions[i][1];
//             if (inBounds(neighborCol, neighborRow) && grid[neighborRow][neighborCol] == 0)
//             {
//                 neighbors.emplace_back(neighborCol, neighborRow);
//             }
//         }

//         if (neighbors.empty())
//             continue;

//         // connect to a random neighbor
//         uniform_int_distribution<size_t> ndist(0, neighbors.size() - 1);
//         auto chosenNeighbor = neighbors[ndist(rng)];
//         int betweenCol = (cellCol + chosenNeighbor.first) / 2;
//         int betweenRow = (cellRow + chosenNeighbor.second) / 2;

//         // carve
//         grid[betweenRow][betweenCol] = 0;
//         grid[cellRow][cellCol] = 0;

//         // add new frontier cells from the carved cell
//         addFrontier(cellCol, cellRow);
//     }
// }

// void Maze::draw(RenderWindow &window) const
// {
//     RectangleShape cellShape(Vector2f((float)cellSize, (float)cellSize));
//     cellShape.setFillColor(Color::Black);
//     for (int r = 0; r < rows; ++r)
//     {
//         for (int c = 0; c < cols; ++c)
//         {
//             if (grid[r][c] == 1)
//             {
//                 cellShape.setPosition((float)(c * cellSize), (float)(r * cellSize));
//                 window.draw(cellShape);
//             }
//         }
//     }
// }

// bool Maze::isWallAt(int col, int row) const
// {
//     if (col < 0 || row < 0 || col >= cols || row >= rows)
//         return true;
//     return grid[row][col] == 1;
// }