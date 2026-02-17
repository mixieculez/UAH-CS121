#include <cmath>
#include <iostream>
#include <string>
using namespace std;

int displayMenu();
string getPlanetName(int);
float getGravity(int);
float timeToFall(float, float);

int main() {
    int userChoice = displayMenu();
    string planet = getPlanetName(userChoice);

    cout << "You chose " << planet << endl;

    float gravity = getGravity(userChoice);
    float height;
    cout << "What height are you dropping the object from? : ";
    cin >> height;
    cout << "The time to fall is: " << timeToFall(height, gravity) << endl;
}

int displayMenu() {
    int menuChoice;
    string planets[3] = {"Earth", "Mars", "Jupiter"};
    for (int index = 0; index < 3; index++) {
        cout << index + 1 << ")  " << planets[index] << endl;
    }

    cout << "Enter the number that corresponds to one of the planets: ";
    cin >> menuChoice;
    return menuChoice;
}

string getPlanetName(int choice) {
    switch (choice) {
        case 1:
            return "Earth";
        case 2:
            return "Mars";
        case 3:
            return "Jupiter";
        default:
            return "Invalid value";
    }
}

float getGravity(int choice) {
    switch (choice) {
        case 1:
            return 9.8;
        case 2:
            return 3.7;
        case 3:
            return 23.1;
        default:
            return 0;
    }
}

float timeToFall(float height, float gravity) {
    return sqrt((2 * height) / gravity);
}
