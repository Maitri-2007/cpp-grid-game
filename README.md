# 🎮 C++ Grid Game

A simple console-based Grid Game developed using **C++**. The objective is to navigate the player (`@`) through a 10×10 grid and reach the goal (`G`) using keyboard controls.

## 🎯 Project Objective

Move the player from the starting position to the goal while staying within the boundaries of the grid.

## ✨ Features

- 10×10 interactive game grid.
- Player movement in four directions.
- Keyboard-based controls.
- Move counter to track valid movements.
- Boundary checking to prevent movement outside the grid.
- Win detection when the player reaches the goal.
- Quit option to exit the game.

## 🎮 Controls

| Key | Action |
|:---:|---|
| **W / w** | Move Up ⬆️ |
| **S / s** | Move Down ⬇️ |
| **A / a** | Move Left ⬅️ |
| **D / d** | Move Right ➡️ |
| **Q / q** | Quit Game |

## 🕹️ Game Rules

1. The player is represented by `@`.
2. The goal is represented by `G`.
3. The player starts at position `(2, 2)`.
4. The goal is located at position `(9, 9)`.
5. The player can move up, down, left, or right.
6. Moving outside the grid is not allowed.
7. Only valid movements are counted.
8. Reach the goal to win the game!

## 🛠️ Tech Stack

- **Programming Language:** C++
- **Libraries:** iostream, vector, cstdlib
- **Concepts Used:**
  - 2D Vectors
  - Functions
  - Loops
  - Conditional Statements
  - User Input Handling
  - Position and Boundary Management

## 🚀 How to Run

**1. Clone the repository**

```bash
git clone YOUR_REPOSITORY_URL
```

**2. Navigate to the project directory**

```bash
cd cpp-grid-game
```

**3. Compile the code**

```bash
g++ main.cpp -o grid_game
```

**4. Execute the game (Windows)**

```bash
.\grid_game
```

**Note:** The game uses `system("cls")` and `system("pause")`, which are intended for Windows command-line environments.

## 📌 Sample Grid

```text
. . . . . . . . . .
. . . . . . . . . .
. . @ . . . . . . .
. . . . . . . . . .
. . . . . . . . . .
. . . . . . . . . .
. . . . . . . . . .
. . . . . . . . . .
. . . . . . . . . .
. . . . . . . . . G
```

## 📚 Learning Outcomes

- Understanding and implementing 2D vectors in C++.
- Handling player movement through user input.
- Applying conditional logic and loops.
- Implementing grid boundaries and position updates.
- Organizing code using functions.

---

**Project Type:** Console-Based Game

**Language:** C++
