cmake_minimum_required(VERSION 3.20)

project(
  SnakeArena
  VERSION 0.1.0
  DESCRIPTION "Modern C++ Snake Arena"
  LANGUAGES CXX
)

SET(CMAKE_CXX_STANDARD_23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

option(SNAKE_ENABLE_FTXUI "Build with FTXUI rendering" ON)

# Threads
find_package(Threads REQUIRED)

# Header-only core for now
add_library(snake_core INTERFACE)
target_include_directories(snake_core INTERFACE ${CMAKE_CURRENT_SOURCE_DIR}/include)
target_link_libraries(snake_core INTERFACE Threads::Threads)

# Warnings (propagate via INTERFACE)
if (MSVC)
  target_compile_options(snake_core INTERFACE /W4 /permissive- /Zc:__cplusplus /EHsc)
else()
  target_compile_options(snake_core INTERFACE
    -Wall -Wextra -Wpedantic
    -Wconversion -Wsign-conversion
  )
endif()

# Executable
add_executable(snake_arena app/main.cpp)
target_link_libraries(snake_arena PRIVATE snake_core)

# Optional FTXUI
if (SNAKE_ENABLE_FTXUI)
  # Preferred: vendored submodule at external/ftxui
  if (EXISTS ${CMAKE_SOURCE_DIR}/external/ftxui/CMakeLists.txt)
    add_subdirectory(external/ftxui)
    target_link_libraries(snake_arena PRIVATE ftxui::component)
    target_compile_definitions(snake_arena PRIVATE SNAKE_HAS_FTXUI=1)
  else()
    message(STATUS "FTXUI not found under external/ftxui; building without UI (SNAKE_ENABLE_FTXUI=ON but unavailable).")
  endif()

  # If you later allow network, you can switch to FetchContent here.
endif()
