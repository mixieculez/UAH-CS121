//
// File: palindromes.cpp
// Author: Michael Boyer
// Created: 19 September 2025
// Purpose: Palindromes homework in CS 121. University of Alabama, Huntsville.
//
#include <cctype>
#include <iostream>
#include <string>

using namespace std;

bool isWord(const string);
bool isPalindrome(const string);

int main() {
    // Initialize variables for user input
    string word;
    bool keepGoing = true;
    string yn;

    cout << "Palindrome Checker" << endl;
    cout << "——————————————————" << endl;

    do {
        cout << "What's your word? (No numbers or spaces.) > ";
        getline(cin, word);
        if (!isWord(word)) continue;

        if (isPalindrome(word)) {
            cout << "It's a palindrome!" << endl;

            // Print out each char for visual context
            for (char ch : word) cout << ch << " ";
            cout << endl;
        } else {
            cout << "It's not a palindrome..." << endl;
        }
        cout << "Would you like to keep going? ([Y]es/[N]o) > ";
        getline(cin, yn);
        if (yn == "N" || yn == "n") keepGoing = false;
    } while (keepGoing);
}

bool isPalindrome(const string str) {
    // Loop through on either side (compare inverse indexes until we hit the
    // center)
    for (int i = 0; i < (str.length() - 1) / 2; i++) {
        if (tolower(str[i]) != tolower(str[str.length() - 1 - i])) return false;
    }
    return true;
}

bool isWord(const string str) {
    for (char ch : str) {
        // If this char is a space or a digit, it's not a word. We say false
        // and the do-while above rejects the entry and asks again.
        if (isdigit(ch) || ch == ' ') return false;
    }
    return true;
}
