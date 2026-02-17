/*
 * Program description:
 *   Prompt the user to enter the last names of five candidates in a local
 * election and the number of votes received by each candidate. The program
 * should then display each candidate's name, the number of votes received, and
 * the percentage of the total votes received by that candidate. Finally, the
 * program should display the total number of votes cast and the winner of the
 * election.
 *
 * Input:
 *   - Five candidate last names (strings)
 *   - Five corresponding vote counts (integers)
 *
 * Output:
 *   - A table listing each candidate, votes received, and percent of total
 * (formatted to two decimal places)
 *   - The total number of votes
 *   - The winner of the election (candidate with the highest vote count)
 *
 * Sample output:
 * Candidate   Votes Received   % of Total Votes
 * Johnson     5000             25.91
 * Miller      4000             20.73
 * Duffy       6000             31.09
 * Robinson    2500             12.95
 * Ashtony     1800             9.33
 * Total       19300
 * The Winner of the Election is Duffy.
 *
 */

#include <iomanip>
#include <iostream>

using namespace std;

const int CAND_CT = 5;
struct Candidate {
    string name;
    int votes;
};

int calcTotalVotes(const Candidate[]);
void getUserInput(Candidate[]);
void printResults(const Candidate[], int &);
Candidate getWinner(const Candidate[]);

int main() {
    Candidate candidates[5] = {};
    getUserInput(candidates);

    int total = calcTotalVotes(candidates);

    printResults(candidates, total);
    return 0;
}

int calcTotalVotes(const Candidate candidates[]) {
    int total = 0;
    for (int i = 0; i < CAND_CT; i++) {
        total += candidates[i].votes;
    }
    return total;
}

void getUserInput(Candidate candidates[]) {
    for (int i = 0; i < CAND_CT; i++) {
        cout << "Enter candidate " << i + 1 << " surname: ";
        cin >> candidates[i].name;
        cout << "Enter candidate " << i + 1 << " votes: ";
        cin >> candidates[i].votes;
    }
}

void printResults(const Candidate candidates[], int &total) {
    cout << setfill(' ');
    cout << left << setw(12) << "Candidate" << right << setw(12) << "Votes"
         << setw(19) << "% of Total Votes" << endl;

    for (int i = 0; i < CAND_CT; i++) {
        cout << left << setw(12) << candidates[i].name << right << setw(12)
             << candidates[i].votes << setw(19) << fixed << setprecision(2)
             << (static_cast<double>(candidates[i].votes) / total) * 100.0
             << endl;
    }

    cout << left << setw(12) << "TOTAL" << right << setw(12) << total << endl;

    cout << "The winner of the election is " << getWinner(candidates).name
         << "." << endl;
}

Candidate getWinner(const Candidate candidates[]) {
    Candidate winner = candidates[0];
    for (int i = 1; i < CAND_CT; i++) {
        if (candidates[i].votes > winner.votes) {
            winner = candidates[i];
        }
    }
    return winner;
}
