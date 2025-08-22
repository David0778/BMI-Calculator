#include <iostream>
#include <limits> // For input validation
using namespace std;

char board[3][3];
char currentPlayer = 'X';

void initBoard() {
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 3; ++j)
            board[i][j] = ' ';
}

void printBoard() {
    cout << "\nCurrent Board:\n";
    cout << "  0 1 2\n";
    for (int i = 0; i < 3; ++i) {
        cout << i << " ";
        for (int j = 0; j < 3; ++j) {
            cout << board[i][j];
            if (j < 2) cout << "|";
        }
        cout << "\n";
        if (i < 2) cout << "  -+-+-\n";
    }
    cout << "\n";
}

bool isWin() {
    // Check rows
    for (int i = 0; i < 3; ++i)
        if (board[i][0] != ' ' && board[i][0] == board[i][1] && board[i][1] == board[i][2])
            return true;
    
    // Check columns
    for (int j = 0; j < 3; ++j)
        if (board[0][j] != ' ' && board[0][j] == board[1][j] && board[1][j] == board[2][j])
            return true;
    
    // Check diagonals
    if (board[0][0] != ' ' && board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return true;
    if (board[0][2] != ' ' && board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return true;
    
    return false;
}

bool isDraw() {
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 3; ++j)
            if (board[i][j] == ' ')
                return false;
    return true;
}

void switchPlayer() {
    currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
}

void getPlayerMove() {
    int row, col;
    while (true) {
        cout << "Player " << currentPlayer << ", enter your move (row and column, 0-2): ";
        
        // Check if input is valid numbers
        if (!(cin >> row >> col)) {
            cout << "Invalid input. Please enter numbers only.\n";
            cin.clear(); // Clear error flag
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Discard bad input
            continue;
        }
        
        // Check if move is within bounds
        if (row < 0 || row > 2 || col < 0 || col > 2) {
            cout << "Invalid move. Row and column must be between 0 and 2.\n";
            continue;
        }
        
        // Check if space is empty
        if (board[row][col] != ' ') {
            cout << "That space is already taken. Try again.\n";
            continue;
        }
        
        break; // Valid move
    }
    
    board[row][col] = currentPlayer;
}

void playGame() {
    initBoard();
    cout << "Welcome to Tic-Tac-Toe!\n";
    cout << "Player 1: X\nPlayer 2: O\n";
    cout << "Enter moves as row column (e.g., '1 1' for center)\n";
    
    while (true) {
        printBoard();
        getPlayerMove();
        
        if (isWin()) {
            printBoard();
            cout << "Player " << currentPlayer << " wins!\n";
            break;
        }
        
        if (isDraw()) {
            printBoard();
            cout << "It's a draw!\n";
            break;
        }
        
        switchPlayer();
    }
    
    cout << "Game over!\n";
}

int main() {
    char playAgain;
    do {
        playGame();
        cout << "Would you like to play again? (y/n): ";
        cin >> playAgain;
    } while (tolower(playAgain) == 'y');
    
    cout << "Thanks for playing!\n";
    return 0;
}