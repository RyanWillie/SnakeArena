#pragma once
namespace snake::common {
struct Position {
  int mX;
  int mY;
};

enum class Direction {
  UP,
  DOWN,
  LEFT,
  RIGHT,
};

struct Size {
  int mWidth;
  int mHeight;
};
} // namespace snake::common
