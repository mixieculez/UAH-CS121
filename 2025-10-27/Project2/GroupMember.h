#include <string>
using namespace std;

// TODO: create role enumeration
enum role
{
    MANAGER,
    RECORDER,
    PRESENTER,
    REFLECTOR
};

class GroupMember {
    // TODO: mark which members are public and which are private
  private:
    static int studentCount;
    string studentName;
    role studentRole;

  public:
    GroupMember();
    GroupMember(string name, role theirRole);
    static int getStudentCount();
    string getStudentName() const;
    string getStudentRole() const;
};

class Group {
    // TODO: mark which members are public and which are private
  private:
    GroupMember group[4];
    static int allGroups;
    int memberCount;

  public:
    Group();
    static int getGroupCount();
    int getMemberCount() const;
    void addMember(string name, role theirRole);
    void displayGroupMembers();
};
