/*
 * In-class Assignment - Classes 3
 * Group 4, Part 4
 * Oct 27, 2025 (EDITED OCT 29)
 * CS 121 @ UAH
 */

#include "GroupMember.h"
#include <iostream>

int main()
{
    Group g1;
    Group g2;

    g1.addMember("Nick", MANAGER);
    g1.addMember("Mario", RECORDER);
    g1.addMember("Stephanie", REFLECTOR);
    g1.addMember("Amelia", PRESENTER);

    g2.addMember("Michael", MANAGER);
    g2.addMember("Adam", RECORDER);
    g2.addMember("Kim", REFLECTOR);

    cout << "Total students: " << GroupMember::getStudentCount() << endl;
    cout << "Total members in Group 1: " << g1.getMemberCount() << endl;
    cout << "Total members in Group 2: " << g2.getMemberCount() << endl;

    cout << "GROUP 1" << endl;
    cout << "———————" << endl;
    g1.displayGroupMembers();

    cout << "GROUP 2" << endl;
    cout << "———————" << endl;
    g2.displayGroupMembers();
}
