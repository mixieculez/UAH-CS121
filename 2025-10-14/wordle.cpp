/*
 * Homework:    Wordle
 * Author:      Michael Boyer
 * Course:      CS 121 @ University of Alabama in Huntsville
 * Instructor:  Dr. Kimberly Xu
 * Date:        14 Oct 2025
 */

#include <cctype>
#include <chrono>
#include <fstream>
#include <iostream>
#include <random>
#include <string>
using namespace std;

// Global constants
const int wordCt = 347;
const int wordLn = 5;
const string fpath = "extra/wordList.txt";

// Function prototypes
void loadWords(const string, string[]);
string chooseWord(string[]);
int playRound(string[]);
void evalGuess(string, string, int[]);
void finalStats(string);
int getRandomNum(int);

int main() {
    string words[wordCt];
    int roundResult;
    string outcomes;
    int roundCt = 0;

    // Load words into array from file
    loadWords(fpath, words);
    cout << "Welcome to WORDLE!" << endl;

    while (roundCt < 5) {
        cout << "Round " << roundCt + 1 << ", start!" << endl;

        // Play the round and get returned result
        roundResult = playRound(words);

        // If they won the round
        if (roundResult == 1) {
            roundCt++;
            outcomes.append("1");
        }
        // If they lost the round
        else if (roundResult == 0) {
            roundCt++;
            outcomes.append("0");
        }
        // If they call it quits
        else if (roundResult == -1) {
            break;
        }
    }
    // Call finalStats to tally the wins and losses from the outcomes string
    // and wrap up the game
    finalStats(outcomes);

    return 0;
}

void loadWords(const string fpath, string words[]) {
    ifstream file;
    file.open(fpath);

    for (int i = 0; i < wordCt; i++)
        getline(file, words[i]);

    file.close();
}

string chooseWord(string words[]) {
    return words[getRandomNum(wordCt)];
}

int playRound(string words[]) {
    string currGuess;
    string currWord = chooseWord(words);
    int feedback[5] = {};
    int guessCt = 0;

    /*
     * feedback[] will be used as a parallel array to currGuess to tell us which
     * characters are correct and in-place (2), correct but out-of-place (1), or
     * completely incorrect (0)
     */

    while (guessCt < 6) {
        cout << "What's your guess? > ";
        getline(cin, currGuess);

        // Found this from Stack Overflow on how to make a string all-caps
        for (char& c : currGuess)
            c = toupper(c);

        // We check this first because QUIT is length 4
        if (currGuess == "QUIT") {
            return -1;
        } else if (currGuess.length() != 5) {
            cout << "Your guess must be 5 letters long!" << endl;
            continue;
        } else {
            // input valid, we start evaluating the guess. Here we're wiping
            // feedback[] in case this isn't the first time we're using it
            for (int i = 0; i < wordLn; i++)
                feedback[i] = 0;

            // New guess to counter and call evalGuess
            guessCt++;
            evalGuess(currGuess, currWord, feedback);

            // Print guess, correct in-place and out-of-place, and incorrect
            // letters
            cout << "Guess: " << currGuess << endl;
            cout << "Correct spot: ";
            for (int i = 0; i < currGuess.length(); i++) {
                if (feedback[i] == 2)
                    cout << currGuess[i] << " ";
                else
                    cout << "_ ";
            }
            cout << endl;

            cout << "Wrong spot: ";
            for (int i = 0; i < currGuess.length(); i++) {
                if (feedback[i] == 1)
                    cout << currGuess[i] << " ";
                else
                    cout << " ";
            }
            cout << endl;

            cout << "Wrong letters: ";
            for (int i = 0; i < currGuess.length(); i++) {
                if (feedback[i] == 0)
                    cout << currGuess[i] << " ";
                else
                    cout << " ";
            }
            cout << endl;

            // If they got it right, they win this round and we go back to
            // main()
            if (currGuess == currWord) {
                return 1;
            } else {
                cout << "Make another guess! You have " << 6 - guessCt
                     << " guesses remaining." << endl;
            }
        }
    }

    // If they expended all their guesses and got kicked out of the loop, they
    // lost the round
    if (guessCt >= 6) {
        cout << "Sorry, you've used all your guesses! The word was " << currWord
             << "." << endl;
        return 0;
    }
    return 0;
}

void evalGuess(string guess, string word, int feedback[]) {
    // First find correct-in-place letters
    //
    // I made feedback an array of ints because an array of bools would not
    // let us return whether it was one of three
    // - Correct-in-place (2)
    // - Misplaced but correct (1)
    // - Incorrect (0)

    // Made a bool array called used so we know which chars were
    // used in a comparison and which were not
    bool used[wordLn] = {false};

    for (int i = 0; i < guess.length(); i++) {
        // If an exact match at the same place of the word, it's
        // correct-in-place and we flag it used
        if (guess[i] == word[i]) {
            feedback[i] = 2;
            used[i] = true;
        }
        // Then find correct, misplaced letters
        for (int j = 0; j < guess.length(); j++) {
            // Basically, if the above letter i in the guess wasn't already
            // labeled correct-in-place, and we find the same letter in another
            // position in our word, and that letter in the word is not taken by
            // another letter in guess, we can take it.
            if (!used[j] && guess[i] == word[j] && feedback[i] != 2) {
                feedback[i] = 1;
                used[j] = true;
                break;
            }
        }
    }
}

void finalStats(string outcomes) {
    int wins = 0, losses = 0;
    cout << "----------" << endl;
    cout << "Good game!" << endl;
    cout << "----------" << endl;
    cout << "You played: " << outcomes.length() << " rounds" << endl;

    // Classify each char in the string (0 or 1) as losses and wins to increment
    // onto the variables
    for (char c : outcomes) {
        if (c == '0')
            losses++;
        else if (c == '1')
            wins++;
    }
    cout << "You won: " << wins << " rounds" << endl;
    cout << "You lost: " << losses << " rounds" << endl;
    cout << "THANKS FOR PLAYING!" << endl;
}

int getRandomNum(int max) {
    mt19937 generator(
        chrono::high_resolution_clock::now().time_since_epoch().count());
    uniform_int_distribution<int> distrib(
        0, max - 1);  // Modified to max-1 to span the whole array
    return distrib(generator);
}
