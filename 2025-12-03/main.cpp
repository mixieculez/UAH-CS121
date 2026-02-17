#include <chrono>
#include <iostream>
#include <random>
#include <string>

#include "GameStats.h"
#include "TicTacToeBoard.h"

using namespace std;

struct Result {
    char winner;
    int moves;
};

Result playGame(int);
void printStats(GameStats);
int randNum(int, int);

int main() {
    char active = 'Y';
    GameStats statsX('X'), statsO('O');
    int boardDim;

    // Intro
    cout << "Welcome to Tic-Tac-Toe!" << endl;

    // Loop until valid positive board size is entered
    bool valid = false;
    while (!valid) {
        cout << "Enter the size of the board (i.e. 5 for 5×5): ";
        cin >> boardDim;

        if (cin.fail() || boardDim <= 0) {
            cout << "Invalid input. Please enter a positive number." << endl;
            cin.clear();              // Clear the error flag
            cin.ignore(10000, '\n');  // Discard bad input
        } else {
            valid = true;
        }
    }

    // Loop for multiple games
    while (active == 'y' || active == 'Y') {
        Result res = playGame(boardDim);

        // Evaluate the result we got from playGame() and record those
        if (res.winner != '-') {
            cout << "Player " << res.winner << " wins!" << endl;
            (res.winner == 'X' ? statsX : statsO).recordWin();
            (res.winner == 'X' ? statsO : statsX).recordLoss();
        } else {
            cout << "It's a scratch game!" << endl;
            statsX.recordDraw();
            statsO.recordDraw();
        }

        // Ask to play again
        cout << "Play again? (y/n): ";
        cin >> active;
    }

    // Print final stats
    cout << endl;
    printStats(statsX);
    printStats(statsO);

    return 0;
}

Result playGame(int dim) {
    char players[2] = {'X', 'O'};
    int moves = 0, current = randNum(0, 1);
    TicTacToeBoard board(dim);
    string input;
    int r, c;
    bool winner = false, valid = false;
    Result res;

    // First player's turn
    cout << "Player " << players[current] << ", you're up first!" << endl;

    // Loop for turns while there are still spaces left
    while (moves < (dim * dim)) {
        board.printBoard();

        // Get input and validate it
        valid = false;
        while (!valid) {
            cout << "[Player " << players[current]
                 << "] Enter coordinates for your play (i.e. \"2,3\"): ";
            cin >> input;
            auto comma = input.find(',');

            // Could not find comma, or row or column missing
            if (comma == string::npos || comma == 0 ||
                comma == input.length() - 1) {
                cout << "Enter your coordinates as \"row,column\"!" << endl;
                continue;
            }

            // Try to convert row and col to ints
            try {
                r = stoi(input.substr(0, comma));
                c = stoi(input.substr(comma + 1));

                // If that works then we have valid input
                valid = true;

            } catch (...) {
                // It failed
                cout << "Enter valid integers for your coordinates!" << endl;
                continue;
            }
        }

        // Create Coordinate from input
        Coordinate loc(r, c);

        // Check if move is valid
        if (!board.is_valid_move(loc)) {
            cout << "This is an invalid move!" << endl;
            continue;
        }

        // Make the move if so
        board.make_move(loc, players[current]);
        moves++;

        // Check if that made current player a winner
        if (board.is_winner(players[current])) break;

        // Update `current` for the other's turn
        (players[current] == 'X') ? current = 1 : current = 0;
    }

    // Prepare results to return
    res.moves = moves;

    // Determine winner
    if (!board.is_winner('X') && !board.is_winner('O'))
        res.winner = '-';
    else if (board.is_winner('X'))
        res.winner = 'X';
    else
        res.winner = 'O';

    // Return results
    return res;
}

void printStats(GameStats player) {
    int totalGames = player.getWins() + player.getLosses() + player.getDraws();

    cout << "PLAYER " << player.getSymbol() << endl;
    cout << "————————————————————" << endl;

    // Win/loss ratio calculation
    cout << "Win/Loss Ratio: " << player.getWins() << ":" << player.getLosses()
         << endl;

    // % of games won calculation
    cout << "Percentage of Games Won: "
         << (static_cast<double>(player.getWins()) / totalGames) * 100 << "%"
         << endl;

    // Number of scratch games
    cout << "Number of Scratch Games: " << player.getDraws() << endl << endl;
}

int randNum(int min, int max) {
    // Return random number between min and max
    mt19937 generator(
        chrono::high_resolution_clock::now().time_since_epoch().count());
    uniform_int_distribution<int> distrib(min, max);
    return distrib(generator);
}
