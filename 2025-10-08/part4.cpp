/*
 * In-Class Assignment: Arrays & Strings II
 * PART 4
 *
 * Group 2, CS 121, 8 Oct 2025
 */
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char currentDepartment[] = "CS ";
    char currentNumber[] = "121";
    char currentCourse[10];
    strcpy(currentCourse, currentDepartment);
    strcat(currentCourse, currentNumber);
    cout << "Your current course is " << currentCourse << endl;

    char newDepartment[4];
    char newNumber[4];
    char newCourse[10];

    cout << "Enter your new department (3 letters, add a space if less): ";
    cin.getline(newDepartment, 4);

    cout << "Enter your new course number (3 digits): ";
    cin.getline(newNumber, 4);

    strcpy(newCourse, newDepartment);
    strcat(newCourse, newNumber);

    cout << "Your new course is " << newCourse << endl;

    if (strcmp(currentCourse, newCourse) == 0) {
        cout << "Your current course and new course are the same." << endl;
    }
    else if (strcmp(currentDepartment, newDepartment) != 0) {
        cout << "The current course and new course are in different departments." << endl;
    }
    else {
        if (strcmp(newNumber, currentNumber) < 0)
            cout << "The new class is before the current class." << endl;
        else
            cout << "The new class is after the current class." << endl;
    }

    return 0;
}
