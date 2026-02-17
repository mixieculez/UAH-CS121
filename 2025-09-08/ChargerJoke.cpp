#include <cstdlib>
#include <ctime>
#include <iomanip>
#include <iostream>

using namespace std;

int main() {
    int number;
    string result;
    /*    cout << "Enter an integer: ";
       cin >> number;
       result = (number % 2) ? "odd" : "even";
       cout << number << " is " << result << endl; */

    srand(time(0));  // seed the random number generator

    // generate numbers between 0 and 4
    int fortuneTeller = rand() % 5;
    string joke;

    // TODO: change to use switch statement for random jokes
    joke = "ERROR 404: Joke not found";

    // DO NOT CHANGE BELOW LINE
    cout << " " << setw(42) << setfill('-') << "-" << endl;
    for (int i = 0; i < joke.length(); i += 40) {
        cout << "| " << setw(40) << setfill(' ') << joke.substr(i, 40) << " |"
             << endl;
    }

    cout << " " << setw(42) << setfill('-') << "-" << endl;

    cout << "\t\t " << '/' << endl;
    cout << "\t\t" << '/' << endl;
    cout << "        ,--,\n  _ ___/ /\\|\n ;( )__, )\n; //   '--;\n  \\     "
            "|\n   ^    ^"
         << endl;
}
