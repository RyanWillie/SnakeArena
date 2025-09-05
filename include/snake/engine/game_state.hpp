#include <stdio.h>

//! Forward declare objects for Snake and food
struct Snake;
struct Food;

//! This class this
class GameState {
public:
  //! Start a new game, re-initalize the snake positions and food
  bool StartGame();

  //! End the game
  bool EndGame();

  //! Save the current game state to a file
  bool SaveGame();

  //! Load a game from a file
  bool LoadGame();

  //! Get a Snake
  Snake &GetSnake(const int &aSnake);

  //! Spawn food randomly through the map
  void SpawnFood();

private:
  std::vector<Snake> mSnakes;
  std::vector<Food> mFood;
}
