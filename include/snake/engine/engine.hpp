#include "snake/engine/game_state.hpp"
#include <stdio.h>
#pragma once

namespace snake::engine {
//! This class is the actual game Engine
//! responsible for running ticks, starting, stopping
class Engine {
public:
  bool StartGame();

  bool PauseGame();

  bool ResumeGame();

  bool StopGame();

  //! Drains message queue, Updates directions and then calls game state Updates
  bool Update();

private:
  GameState mState;
  double mGameTime{0.0};
  double mGameSpeed{1.0};
};
} // namespace snake::engine
