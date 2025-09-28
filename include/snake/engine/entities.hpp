#pragma once
#include "snake/common/types.hpp"
using snake::common::Direction;
using snake::common::Position;

namespace snake::engine {

//! A spawnable entity in the grid
class Entity {
private:
  //! Spawn in at a location
  Entity(const Position &aSpawnLocation);

  //! Get the current location of the entity
  const Position &GetCurrentLocation();

  //! Move the entity into a directon
  virtual void Move(const Direction &aDirection);

public:
  Position mPosition;
};

//! Snake Entity
class Snake : public Entity {

public:
  //! Increase the size of the snake
  void IncreaseSize();

  void Move(const Direction &aDirection) override;

private:
  int mSize;
  Position mCurrentPosition;
  Direction mDirection;
};

struct Food : public Entity {
  int mQuantity;
  Position mLocation;
};
} // namespace snake::engine
