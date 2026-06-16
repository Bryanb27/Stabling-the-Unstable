cmake_minimum_required(VERSION 3.16)

project(StablingTheUnstable)

set(CMAKE_CXX_STANDARD 20)

include_directories(include)

add_executable(
    stabling_the_unstable

    src/main.cpp
    src/Card.cpp
    src/Deck.cpp
    src/Player.cpp
    src/Game.cpp
)