# Connect Four

A terminal-based implementation of the classic Connect Four game written in C++, where two players take turns dropping colored pieces into a 7-column, 6-row grid. The first player to connect four of their pieces in a row wins!

## Author
Aaroon Merakai

## How to Play

Two players take turns — **Red (R)** and **Yellow (Y)** — Red always goes first.

On each turn, the current player chooses a column (1–7) to drop their piece into. The piece falls to the lowest available row in that column.

The game ends when:
- A player connects 4 pieces **horizontally, vertically, or diagonally** → that player wins
- The board fills up with no winner → **Tie game**
- A player enters **-1** → the game exits

## Features

- 6x7 game board displayed after every move
- Input validation — invalid or full columns prompt the player to try again
- Win detection in all 4 directions (horizontal, vertical, both diagonals)
- Tie detection when the board is full
- Option to quit at any time by entering `-1`

## How to Compile and Run

Make sure you have a C++ compiler installed (e.g. g++).

```bash
g++ Connect4Project.cpp -o connect4
./connect4
```

## Example Board

```
- - - - - - -
- - - - - - -
- - - - - - -
- - - - - - -
- - - Y - - -
- - - R - - -
=============
1 2 3 4 5 6 7
```
