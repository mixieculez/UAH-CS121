/*
 * File:    ceelo.cpp
 * Author:  Michael Boyer
 * Created: 26 September 2025
 * Purpose: Cee-lo homework for CS 121, University of Alabama in Huntsville.
 */

#include <chrono>
#include <iostream>
#include <random>

using namespace std;

int getBet(int, bool &);
void rollThreeDice(int &, int &, int &);
void endingStats(int, int);

// Helper functions
bool isTriple(int, int, int);
bool is456(int, int, int);
bool isPairAnd6(int, int, int);
bool is123(int, int, int);
bool isPairAnd1(int, int, int);

// Function incl. w/ homework
int rollDice();

int main() {
    int firstDice, secondDice, thirdDice;
    bool gameStatus = true;
    int roundsPlayed = 0;
    int currentBet;
    int balance = 10;

    cout << "WELCOME TO CEE-LO!" << endl;
    cout << "——————————————————" << endl;

    do {
        if (balance <= 0) {
            cout << "You lost the game! Better luck next time." << endl;
            endingStats(balance, roundsPlayed);
            break;
        }

        roundsPlayed++;
        cout << "ROUND " << roundsPlayed << ":" << endl;

        currentBet = getBet(balance, gameStatus);

        // getBet() will change gameStatus (by reference) when user bets 0, so
        // we ask here.
        if (!gameStatus) {
            cout << "Sayonara!" << endl;
            endingStats(balance, roundsPlayed);
        } else {
            rollThreeDice(firstDice, secondDice, thirdDice);
            cout << "You rolled: " << firstDice << ", " << secondDice << ", "
                 << thirdDice << endl;

            // Instant wins
            if (isTriple(firstDice, secondDice, thirdDice) ||
                is456(firstDice, secondDice, thirdDice) ||
                isPairAnd6(firstDice, secondDice, thirdDice)) {
                cout << "You won this round!\n" << endl;
                balance += currentBet;

                // Instant losses
            } else if (is123(firstDice, secondDice, thirdDice) ||
                       isPairAnd1(firstDice, secondDice, thirdDice)) {
                cout << "You lost this round!\n" << endl;
                balance -= currentBet;

                // Indeterminate
            } else {
                cout << "No win or loss. Moving to next round.\n" << endl;
            }
        }
    } while (gameStatus);
    return 0;
}

int getBet(int balance, bool &gameStatus) {
    bool valid = false;
    int bet;
    while (!valid) {
        cout << "Enter your bet (balance: $" << balance << ") > ";
        cin >> bet;

        // Not even an int/super weird
        if (cin.fail()) {
            cout << "Invalid input! Put in a number without a $." << endl;
            cin.clear();
            cin.ignore(10000, '\n');
            continue;

            // User wants out
        } else if (bet == 0) {
            gameStatus = false;
            return 0;

            // Negative bet
        } else if (bet < 0) {
            cout << "Invalid input! Put in a positive amount, or 0 to quit."
                 << endl;
            cin.clear();
            cin.ignore(10000, '\n');
            continue;

            // Betting more than balance
        } else if (bet > balance) {
            cout << "You're trying to bet more than you have! (Balance: $"
                 << balance << ")" << endl;
            cin.clear();
            cin.ignore(10000, '\n');
            continue;

            // Checks passed
        } else {
            valid = true;
        }
    }
    return bet;
}

void rollThreeDice(int &d1, int &d2, int &d3) {
    d1 = rollDice(), d2 = rollDice(), d3 = rollDice();
}

void endingStats(int balance, int roundsPlayed) {
    bool deficit = false;
    int difference;

    // If the balance is smaller than 10, then we have
    // a deficit, so we will use "less" in our wording below
    // and subtract it from 10 rather than the other way around.
    if (balance - 10 < 0) {
        difference = 10 - balance;
        deficit = true;
    } else {
        difference = balance - 10;
    }

    cout << "THIS GAME's STATS" << endl;
    cout << "—————————————————" << endl;
    cout << "You left with a balance of: $" << balance << endl;
    cout << "That's " << (difference == 0 ? "no different" : "$");
    if (difference != 0) cout << difference << (deficit ? " less" : " more");
    cout << " than when you started." << endl;
}

bool isTriple(int d1, int d2, int d3) {
    // All three are the same number
    return (d1 == d2 && d2 == d3);
}

bool is456(int d1, int d2, int d3) {
    // Any permutation/combo of 4, 5, and 6
    return ((d1 + d2 + d3 == 15) && (d1 != d2 && d1 != d3 && d2 != d3));
}

bool isPairAnd6(int d1, int d2, int d3) {
    return (((d1 == d2) && (d3 == 6)) || ((d1 == d3) && (d2 == 6)) ||
            ((d2 == d3) && (d1 == 6)));
}

bool is123(int d1, int d2, int d3) {
    // Any permutation/combo of 1,2,3
    return ((d1 + d2 + d3 == 6) && (d1 != d2 && d1 != d3 && d2 != d3));
}

bool isPairAnd1(int d1, int d2, int d3) {
    return (((d1 == d2) && (d3 == 1)) || ((d1 == d3) && (d2 == 1)) ||
            ((d2 == d3) && (d1 == 1)));
}

int rollDice() {
    int die;

    // 1. Create a random number engine:
    // Using std::mt19937 (Mersenne Twister) for high-quality random
    // numbers. Seed it with a truly random source if available, or current
    // time.
    mt19937 generator(
        chrono::high_resolution_clock::now().time_since_epoch().count());

    // 2. Define a uniform integer distribution:
    // This ensures each number in the range [1, 6] has an equal
    // probability.
    uniform_int_distribution<int> distrib(1, 6);

    // 3. Actually generate the random number:
    die = distrib(generator);
    return die;
}
