/*
 * In-class Assignment: Arrays & Strings 3
 * PART 3
 *
 * Group 2, CS 121, 13 Oct 2025
 */

#include <cmath>
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int ints[12] = {};
    int cubes[12] = {};

    for (int i = 0; i < 12; i++) {
        ints[i] = i+1;
        cubes[i] = pow(ints[i], 3);
    }
    cout << left << setw(8) << "Integer" << setw(6) << "Cube" << endl;
    cout << left << setw(8) << "-------" << setw(6) << "----" << endl;
    for (int i = 11; i >= 0; i--) {
        cout << left << setw(8) << ints[i] << setw(6) << cubes[i] << endl;
    }
    return 0;
}
