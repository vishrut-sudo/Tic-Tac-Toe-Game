# Tic-Tac-Toe in C++

A classic, command-line Tic-Tac-Toe game written in C++. Two players can play against each other on a 3x3 grid by entering positions from 1 to 9. 

## Features
* **Two-Player Gameplay**: Players alternate turns as 'X' and 'O'.
* **Input Validation**: Prevents overwriting occupied spaces and handles invalid input gracefully.
* **Win/Draw Detection**: Automatically checks for horizontal, vertical, and diagonal win conditions, as well as draws.
* **Replayability**: Option to play multiple rounds without restarting the application.

## Getting Started

### Prerequisites
To compile and run this game, you need a C++ compiler installed on your system (such as GCC/G++).

### Compilation
Open your terminal or command prompt and navigate to the directory containing the `tictactoe.cpp` file. Run the following command to compile the code:

```bash
g++ tictactoe.cpp -o tictactoe
```

### Execution
After compiling, run the executable:

**On Linux/macOS:**
```bash
./tictactoe
```

**On Windows:**
```cmd
tictactoe.exe
```

## How to Play
1. The game displays a 3x3 grid with positions numbered 1 through 9.
2. Player 'X' starts first, choosing a number corresponding to the grid position.
3. Player 'O' takes the next turn.
4. The first player to align three of their marks horizontally, vertically, or diagonally wins.
5. If all 9 positions are filled without a winner, the game results in a draw.

## Author
* **[Author Name]**

---
*Feel free to fork this repository, add enhancements, and submit pull requests!*
