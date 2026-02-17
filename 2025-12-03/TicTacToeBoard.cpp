#include "TicTacToeBoard.h"

#include <iostream>

TicTacToeBoard::TicTacToeBoard() {
}

TicTacToeBoard::TicTacToeBoard(int dim) {
    n = dim;
    board = new Cell *[n];
    for (int i = 0; i < n; ++i) board[i] = new Cell[n];
}

TicTacToeBoard::~TicTacToeBoard() {
    for (int i = 0; i < n; ++i) delete[] board[i];
    delete[] board;
}

void TicTacToeBoard::printBoard() const {
    // Print out surrounding numbers
    std::cout << "  ";
    for (int i = 0; i < n; ++i) {
        std::cout << i;
        if (i != n - 1) std::cout << " ";
    }
    std::cout << std::endl;

    // Print two-dimensional array with vertical numbers
    for (int i = 0; i < n; ++i) {
        std::cout << i << " ";
        for (int j = 0; j < n; ++j) {
            std::cout << board[i][j].getSymbol();
            if (j != n - 1) std::cout << " ";
        }
        std::cout << std::endl;
    }
}

bool TicTacToeBoard::is_valid_move(Coordinate c) const {
    if (c.row < 0 || c.row >= n || c.column < 0 || c.column >= n) return false;
    if (board[c.row][c.column].getSymbol() != '-') return false;
    return true;
}

void TicTacToeBoard::make_move(Coordinate c, char sym) {
    board[c.row][c.column].setSymbol(sym);
}

bool TicTacToeBoard::is_winner(char sym) const {
    // Check rows
    for (int i = 0; i < n; i++) {
        bool rowWin = true;
        for (int j = 0; j < n; j++) {
            if (board[i][j].getSymbol() != sym) {
                rowWin = false;
                break;
            }
        }
        if (rowWin) return true;
    }

    // Check columns
    for (int j = 0; j < n; ++j) {
        bool colWin = true;
        for (int i = 0; i < n; ++i) {
            if (board[i][j].getSymbol() != sym) {
                colWin = false;
                break;
            }
        }
        if (colWin) return true;
    }

    // Check diagonals
    bool lrdiagWin = true;
    for (int i = 0; i < n; ++i) {
        if (board[i][i].getSymbol() != sym) {
            lrdiagWin = false;
            break;
        }
    }
    if (lrdiagWin) return true;

    bool rldiagWin = true;
    for (int i = 0; i < n; ++i) {
        if (board[i][n - 1 - i].getSymbol() != sym) {
            rldiagWin = false;
            break;
        }
    }
    if (rldiagWin) return true;

    // Default return
    return false;
}
