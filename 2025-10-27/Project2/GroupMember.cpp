#include "GroupMember.h"
#include <iostream>

using namespace std;

// TODO: set up static variables
int Group::allGroups = 0;
int GroupMember::studentCount = 0;

GroupMember::GroupMember() {}

GroupMember::GroupMember(string name, role theirRole)
{
    studentCount++;
    studentName = name;
    studentRole = theirRole;
}

int GroupMember::getStudentCount()
{
    return studentCount;
}

string GroupMember::getStudentName() const
{
    return studentName;
}

string GroupMember::getStudentRole() const
{
    switch (studentRole) {
    case MANAGER:
        return "manager";
    case RECORDER:
        return "recorder";
    case PRESENTER:
        return "presenter";
    case REFLECTOR:
        return "reflector";
    default:
        return "invalid role";
    }
}

Group::Group()
{
    allGroups++;
    memberCount = 0;
}

void Group::displayGroupMembers()
{
    for (int i = 0; i < getMemberCount(); i++) {
        cout << "The " << group[i].getStudentRole() << " is " << group[i].getStudentName() << "."
             << endl;
    }
}

int Group::getGroupCount()
{
    return allGroups;
}

int Group::getMemberCount() const
{
    return memberCount;
}

void Group::addMember(string name, role theirRole)
{
    group[memberCount] = GroupMember(name, theirRole);
    memberCount++;
}
