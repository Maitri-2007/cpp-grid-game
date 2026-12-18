# C++ Grid Game

## About
A simple 10x10 terminal-based grid game built using C++. The player must reach the goal while avoiding randomly placed obstacles.

## Features
- 10x10 grid using a 2D vector.
- Player starts at position (2, 2), represented by `@`.
- Goal is at position (9, 9), represented by `G`.
- Empty spaces represented by `.`.
- 5–8 randomly placed obstacles represented by `#`.
- Player movement using W, A, S, D keys.
- Movement in all four directions.
- Movement outside the grid is blocked.
- Collision detection with obstacles.
- Player starts with 3 lives.
- Each obstacle collision reduces one life.
- Game ends when all 3 lives are lost.
- Move counter tracks valid movements.
- Grid redraws after each turn.
- Winning message appears when the player reaches the goal.
- Option to quit the game using Q.

## Controls

| Key | Action |
|---|---|
| W | Move Up |
| S | Move Down |
| A | Move Left |
| D | Move Right |
| Q | Quit |

## Technologies Used
- C++
- Classes and Structs
- 2D Vectors
- Loops and Conditional Statements
- Random Number Generation
- Collision Detection

## How to Run

Compile:
```bash
g++ main.cpp -o game
```

Run:
```bash
.\game
```

## Learning Outcomes
- Working with 2D vectors.
- Using classes and structs.
- Understanding player movement and grid boundaries.
- Generating random obstacle positions.
- Using vectors to store multiple obstacles.
- Implementing collision detection.
- Managing player lives and game conditions.
- Organizing code using functions.

**Note:** The game uses `system("cls")` and `system("pause")`, which are intended for Windows command-line environments.


