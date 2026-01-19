#include <iostream>
using namespace std;

int board[8][8] = {0};

// Function to check if placing queen is safe
bool isSafe(int row, int col) {
    // Check column
    for (int i = 0; i < row; i++) {
        if (board[i][col] == 1)
            return false;
    }

    // Check upper left diagonal
    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--) {
        if (board[i][j] == 1)
            return false;
    }

    // Check upper right diagonal
    for (int i = row, j = col; i >= 0 && j < 8; i--, j++) {
        if (board[i][j] == 1)
            return false;
    }

    return true;
}

// Backtracking function
bool solveNQueens(int row) {
    if (row == 8)
        return true;

    for (int col = 0; col < 8; col++) {
        if (isSafe(row, col)) {
            board[row][col] = 1;

            if (solveNQueens(row + 1))
                return true;

            board[row][col] = 0; // Backtrack
        }
    }
    return false;
}

// Display the chessboard
void printBoard() {
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            if (board[i][j] == 1)
                cout << "Q ";
            else
                cout << ". ";
        }
        cout << endl;
    }
}

int main() {
    if (solveNQueens(0)) {
        cout << "Solution for 8-Queens Problem:\n\n";
        printBoard();
    } else {
        cout << "No solution exists.";
    }
    return 0;
}
