#include <iostream>
#include <limits>
using namespace std;
 
class TicTacToe {
private:
    char board[3][3];
public:
    void initializeBoard() {
        char value = '1';
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                board[i][j] = value++;
    }
 
    void displayBoard() {
        cout << "\n";
        for (int i = 0; i < 3; i++) {
            cout << " ";
            for (int j = 0; j < 3; j++) {
                cout << board[i][j];
                if (j < 2) cout << " | ";
            }
            cout << "\n";
            if (i < 2) cout << "---|---|---\n";
        }
        cout << "\n";
    }
 
    bool checkWinner(char player) {
        for (int i = 0; i < 3; i++)
            if (board[i][0] == player && board[i][1] == player && board[i][2] == player)
                return true;
        for (int j = 0; j < 3; j++)
            if (board[0][j] == player && board[1][j] == player && board[2][j] == player)
                return true;
        if (board[0][0] == player && board[1][1] == player && board[2][2] == player)
            return true;
        if (board[0][2] == player && board[1][1] == player && board[2][0] == player)
            return true;
        return false;
    }
 
    bool checkDraw() {
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                if (board[i][j] != 'X' && board[i][j] != 'O')
                    return false;
        return true;
    }
 
    bool makeMove(int position, char player) {
        int row = (position - 1) / 3;
        int col = (position - 1) % 3;
        if (board[row][col] != 'X' && board[row][col] != 'O') {
            board[row][col] = player;
            return true;
        }
        return false;
    }
    bool playGame() {
        char player = 'X';
        int choice;
        while (true) {
            displayBoard();
            cout << "Player " << player << ", enter position (1-9): ";
 
            if (!(cin >> choice)) {
                if (cin.eof()) {
                    cout << "\nNo more input available. Ending game.\n";
                    return false;
                }
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid input! Please enter a number between 1 and 9.\n";
                continue;
            }
 
            if (choice < 1 || choice > 9) {
                cout << "Invalid position! Choose between 1 and 9.\n";
                continue;
            }
 
            if (!makeMove(choice, player)) {
                cout << "Position already occupied! Choose another.\n";
                continue;
            }
 
            if (checkWinner(player)) {
                displayBoard();
                cout << "*** Player " << player << " wins! Congratulations! ***\n";
                return true;
            }
 
            if (checkDraw()) {
                displayBoard();
                cout << "*** It's a Draw! Well played by both! ***\n";
                return true;
            }
 
            player = (player == 'X') ? 'O' : 'X';
        }
    }
};
 
int main() {
    char again = 'N';
    do {
        TicTacToe game;
        game.initializeBoard();
        cout << "\n===== TIC TAC TOE GAME =====\n";
        cout << "Positions are numbered as follows:\n";
        cout << " 1 | 2 | 3\n";
        cout << "---|---|---\n";
        cout << " 4 | 5 | 6\n";
        cout << "---|---|---\n";
        cout << " 7 | 8 | 9\n\n";

        bool finishedNormally = game.playGame();
        if (!finishedNormally) {
            break;
        }

        
        bool validInput = false;
        do {
            cout << "\nDo you want to play again? (Y/N): ";
            if (!(cin >> again)) {
                again = 'N';   
                validInput = true;
                break;
            }
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            if (again == 'Y' || again == 'y' || again == 'N' || again == 'n') {
                validInput = true;
            } else {
                cout << "Invalid input! Please enter Y or N.\n";
            }
        } while (!validInput);

    } while (again == 'Y' || again == 'y'); 

    cout << "\nThanks for playing! Goodbye!\n";
    return 0;
}
