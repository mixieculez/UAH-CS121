/*
 * Homework:    Blackjack
 * Author:      Michael Boyer
 * Course:      CS 121 @ UAH
 * Instructor:  Dr. Kim Xu
 * Date:        22 Oct 2025
 */

#include <chrono>
#include <iostream>
#include <random>
#include <string>
#include <iomanip>

using namespace std;

// Our suits and ranks
enum Suit { CLUB, SPADE, HEART, DIAMOND };
enum Rank { II, III, IV, V, VI, VII, VIII, IX, JACK, QUEEN, KING, ACE };

// Our struct for a card
struct Card {
    Rank rank;
    Suit suit;
};

// Prototypes
Card drawCard();
Suit newSuit();
Rank newRank();
string getSuitName(Suit&);
string getRankName(Rank&);
int getRankValue(Rank&);
void printCard(string, Card&);
void printTotal(int&, int&);
int randNum(int, int);

int main() {
    // Draw our initial cards for the game; add to tallies
    Card playerCard1 = drawCard();
    Card dealerCard1 = drawCard();
    int playerTotal = getRankValue(playerCard1.rank);
    int dealerTotal = getRankValue(dealerCard1.rank);

    printCard("Your card: ", playerCard1);
    printCard("Dealer's card: ", dealerCard1);

    // Check for immediate win via player's Ace
    if (playerCard1.rank == ACE) {
        cout << "You got an Ace! YOU WIN!" << endl;
        printTotal(playerTotal, dealerTotal);
        return 0;
    }

    // Check for immediate loss via dealer's Ace
    if (dealerCard1.rank == ACE) {
        cout << "Dealer has an Ace! DEALER WINS!" << endl;
        printTotal(playerTotal, dealerTotal);
        return 0;
    }

    // Ask player if they want a second card
    char choice;
    cout << "Would you like a second card? (y/n) > ";
    cin >> choice;

    // If they said yes...
    if (choice == 'Y' || choice == 'y') {
        // ..draw the second card and update the total
        Card playerCard2 = drawCard();
        playerTotal += getRankValue(playerCard2.rank);
        printCard("Your new card: ", playerCard2);

        // ..check for player bust
        if (playerTotal > 11) {
            cout << "You busted! DEALER WINS!" << endl;
            printTotal(playerTotal, dealerTotal);
            return 0;
        }
    } else {
        // Explicit message that player did not draw
        cout << "You did not draw another card." << endl;
    }

    // If dealer total is less than 7...
    if (dealerTotal < 7) {
        //...draw another card and add to total
        Card dealerCard2 = drawCard();
        dealerTotal += getRankValue(dealerCard2.rank);
        printCard("Dealer's new card: ", dealerCard2);

        //...check for dealer bust
        if (dealerTotal > 11) {
            cout << "Dealer busted! YOU WIN!" << endl;
            printTotal(playerTotal, dealerTotal);
            return 0;
        }
    } else {
        // Otherwise, dealer does not draw
        cout << "Dealer did not draw another card." << endl;
    }

    // Final comparison of totals if no busts happened
    if (playerTotal > dealerTotal) {
        // Player
        cout << "YOU WIN!" << endl;
        printTotal(playerTotal, dealerTotal);
    } else if (playerTotal < dealerTotal) {
        // Dealer
        cout << "DEALER WINS!" << endl;
        printTotal(playerTotal, dealerTotal);
    } else {
        // Tie
        cout << "IT'S A TIE!" << endl;
        printTotal(playerTotal, dealerTotal);
    }

    return 0;
}

Card drawCard() {
    // Generate a new card
    Card card;
    card.rank = newRank();
    card.suit = newSuit();
    return card;
}

Suit newSuit() {
    // Return a random suit
    return static_cast<Suit>(randNum(0, 3));
}
Rank newRank() {
    // Return a random rank
    return static_cast<Rank>(randNum(0, 11));
}

string getSuitName(Suit& suit) {
    // Return the name of the suit
    switch (suit) {
        case CLUB: return "clubs";
        case SPADE: return "spades";
        case HEART: return "hearts";
        case DIAMOND: return "diamonds";
    }
    return "Unknown suit";
}

string getRankName(Rank& rank) {
    // Return the name of the rank
    switch (rank) {
        case II: return "2";
        case III: return "3";
        case IV: return "4";
        case V: return "5";
        case VI: return "6";
        case VII: return "7";
        case VIII: return "8";
        case IX: return "9";
        case JACK: return "Jack";
        case QUEEN: return "Queen";
        case KING: return "King";
        case ACE: return "Ace";
    }
    return "Unknown rank";
}
int getRankValue(Rank& rank) {
    // Return the value of the rank
    switch (rank) {
        case II: return 2;
        case III: return 3;
        case IV: return 4;
        case V: return 5;
        case VI: return 6;
        case VII: return 7;
        case VIII: return 8;
        case IX: return 9;
        case JACK:
        case QUEEN:
        case KING:
            return 10;
        case ACE:
            return 11;
    }
    return 0;
}

void printCard(string prefix, Card& card) {
    // Print the card in a consistent format
    cout << prefix << getRankName(card.rank) << " of "
         << getSuitName(card.suit) << endl;
}

void printTotal(int& playerTotal, int& dealerTotal) {
    // Print the final totals
    cout << endl;
    cout << "Final totals" << endl;
    cout << "------------" << endl;
    cout << left << setw(8);
    cout << "You: " << playerTotal << endl;
    cout << "Dealer: " << dealerTotal << endl;
}

int randNum(int min, int max) {
    // Return a random number between min and max
    mt19937 generator(
        chrono::high_resolution_clock::now().time_since_epoch().count());
    uniform_int_distribution<int> distrib(min, max);
    return distrib(generator);
}
