/*
 * In-Class Assignment: Arrays & Strings II
 * PART 3
 *
 * Group 2, CS 121, 8 Oct 2025
 */
#include <iostream>
using namespace std;

int main() {
    float grades[] = {95, 70, 85, 90};
    float total = 0;

    for (float grade : grades) {
        total += grade;
    }

    float average = total / 4;
    cout << "Average homework grade: " << average << endl;
}
