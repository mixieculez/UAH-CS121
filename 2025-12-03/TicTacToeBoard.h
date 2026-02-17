#ifndef TICTACTOEBOARD_H
#define TICTACTOEBOARD_H

#include "Cell.h"

class TicTacToeBoard {
   private:
    int n;
    Cell **board;

   public:
    TicTacToeBoard();
    TicTacToeBoard(int);
    ~TicTacToeBoard();
    void printBoard() const;
    bool is_valid_move(Coordinate) const;
    void make_move(Coordinate, char);
    bool is_winner(char) const;
};

#endif
