#pragma once
#include "snake/engine/entities.hpp"
#include <stdio.h>
#include <vector>

using snake::engine::Food;
using snake::engine::Size;
using snake::engine::Snake;

//! This class this
class GameState {
public:
  //! Initialize a Game
  bool InitializeGame();

  //! Get a Snake
  Snake &GetSnake(const int &aSnake);

  void ProcessCommand();

  //! Check for collisions
  bool CheckCollision();

  //! Spawn food randomly through the map
  void SpawnFood();

  //! Move the gamestate forward one tick
  //! Handles movement, collision detection
  //! Growth
  bool Step();

private:
  std::vector<Snake> mSnakes;
  std::vector<Food> mFood;
  Size mGameSize{100, 100}; //! Size of the board
};
