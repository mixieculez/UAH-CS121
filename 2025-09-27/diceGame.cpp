#include <cstdlib>
#include <ctime>
#include <iostream>

using namespace std;
int main() {
    int player1, player2, player3;

    srand(time(0));  // seed the random number generator

    // generate numbers between 1 and 6
    player1 = rand() % 6 + 1;
    player2 = rand() % 6 + 1;
    player3 = rand() % 6 + 1;

    cout << "Player 1: " << player1 << endl;
    cout << "Player 2: " << player2 << endl;
    cout << "Player 3: " << player3 << endl;
}
