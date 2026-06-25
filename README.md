# 2048 Game in C

A console-based implementation of the classic **2048 puzzle game** developed entirely in **C**. The project recreates the core gameplay mechanics, including tile movement, merging, random tile generation, score tracking, undo functionality, and game-over detection.

## Features

- 4×4 game board
- Random generation of tiles (2 and 4)
- Tile merging following original 2048 rules
- Undo last move
- Score tracking
- Restart game option
- Game-over detection
- Cross-platform console support (Windows/Linux)
- Clean terminal interface

## Technologies Used

- C
- GCC Compiler
- Standard C Libraries
  - stdio.h
  - stdlib.h
  - string.h
  - time.h

## Controls

| Key | Action |
|-----|--------|
| W | Move Up |
| A | Move Left |
| S | Move Down |
| D | Move Right |
| U | Undo Last Move |

## Project Structure

```
2048-Game-in-C/
│
├── game_2048.c
├── README.md
├── report.pdf
└── screenshots/
```

## How to Run

Clone the repository

```bash
git clone https://github.com/yourusername/2048-Game-in-C.git
```

Compile

```bash
gcc game_2048.c -o game
```

Run

```bash
./game
```

## Concepts Used

- 2D Arrays
- Modular Programming
- Functions
- Random Number Generation
- Memory Copy using memcpy()
- Game State Management
- Console Input/Output

## Future Improvements

- Graphical User Interface (GUI)
- Variable board size (NxN)
- Arrow key support
- High score storage
- Colored terminal output

## Author

Princy
