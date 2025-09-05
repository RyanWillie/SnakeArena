#include "game_state.hpp"
#include <stdio.h>

//! This class is the actual game Engine
//! responsible for running ticks, starting, stopping
class Engine {
public:
  bool StartGame();

  bool PauseGame();

  bool ResumeGame();

  bool StopGame();

  bool Update();

private:
  GameState mState;
  double mGameTime{0.0};
  double mGameSpeed{1.0};
  std::unique_ptr <
}
