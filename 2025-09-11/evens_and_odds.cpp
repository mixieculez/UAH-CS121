/*
 * File:       evens_and_odds.cpp
 * Author:     Michael Boyer
 * Created on: Sep 11, 2024, 1:22 PM
 * Purpose:    Odds and Evens Homework
 *
 * In the game there are two players.  At the same time, both players display
 * some number of their fingers (from one hand). They must show at least 1
 * finger.  The fingers from both players are added up.  If the total is odd,
 * player 1 wins. If the total is even, player 2 wins.
 *
 * Here's how the game should work for this assignment.
 *
 * 1. Get the number of fingers for player 1 and player 2 as input.
 *    Yes, that means player 2 knows what player 1 has picked, so this is a
 *    pretty boring game. It's not required, but if you can think of an easy way to
 *    make player 1's number no longer visible before player 2 is asked for their
 *    number, that would be a great addition.
 * 2. Check to see that both players "displayed" a valid number of fingers (see
 *    the rules above). Otherwise this is not a valid round of the game and say who
 *    cheated. If both players cheated, then go ahead and call out both of them in
 *    your output. The game is over.
 * 3. Otherwise, determine who the winner is, and display the result.
 */

#include <iostream>
using namespace std;

int main() {
    bool playerOne_cheat = false, playerTwo_cheat = false;
    int playerOne_num, playerTwo_num;

    cout << "Player 1, what's your number? (1-5): ";
    cin >> playerOne_num;

    // Check for cheating (outside of 1-5 range)
    if (playerOne_num < 1 || playerOne_num > 5) {
        cout << "Player 1, you're a cheater!" << endl;
        playerOne_cheat = true;
    }

    cout << "Player 2, what's your number? (1-5): ";
    cin >> playerTwo_num;

    // Range check for player 2
    if (playerTwo_num < 1 || playerTwo_num > 5) {
        cout << "Player 2, you're a cheater!" << endl;
        playerTwo_cheat = true;
    }

    // Messages for any cheating
    if (playerTwo_cheat && playerOne_cheat) {
        cout << "Both players cheated! Game over." << endl;
    } else if (playerOne_cheat) {
        cout << "Player 1 cheated! Player 2 wins." << endl;
    } else if (playerTwo_cheat) {
        cout << "Player 2 cheated! Player 1 wins." << endl;
    }
    else { // No cheating? Determine winner
        int total = playerOne_num + playerTwo_num;
        if (total % 2 == 0) {
            cout << "Total is " << total << ", which is even. Player 2 wins!" << endl;
        } else {
            cout << "Total is " << total << ", which is odd. Player 1 wins!" << endl;
        }
    }
    return 0;
}
