#include <cmath>
#include <iostream>
#include <string>
using namespace std;

const double PI = 3.14159265358;

enum weekday { MONDAY = 1, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY };

weekday storeDay() {
    int num;
    cout << "Enter a number (1=Monday, 5=Friday): ";
    cin >> num;
    return static_cast<weekday>(num);
}

void retrieveDay(weekday day) {
    switch (day) {
        case MONDAY:
            cout << "You selected Monday\n";
            break;
        case TUESDAY:
            cout << "You selected Tuesday\n";
            break;
        case WEDNESDAY:
            cout << "You selected Wednesday\n";
            break;
        case THURSDAY:
            cout << "You selected Thursday\n";
            break;
        case FRIDAY:
            cout << "You selected Friday\n";
            break;
        default:
            cout << "Invalid selection\n";
    }
}

void testEnum() {
    weekday today = storeDay();
    retrieveDay(today);
}

namespace squareThings {
double area(double side) { return side * side; }
double area(double length, double width) { return length * width; }

}  // namespace squareThings

namespace piThings {
double area(double radius) { return PI * radius * radius; }
double area(double a, double b) { return PI * a * b; }
}  // namespace piThings

void testNamespace() {
    cout << "Square (16): " << squareThings::area(16) << endl;
    cout << "Rectangle (5x7): " << squareThings::area(5, 7) << endl;
    cout << "Circle (r=16): " << piThings::area(16) << endl;
    cout << "Ellipse (a=5, b=7): " << piThings::area(5, 7) << endl;
}

void testString() {
    string word = "START";
    cout << "Start: " << word << endl;

    word.erase(word.find('R'), 1);
    cout << "Step 1: " << word << endl;

    word.erase(word.find('T'), 1);
    cout << "Step 2: " << word << endl;

    size_t pos = word.find('S');
    if (pos != string::npos) word[pos] = 'E';
    cout << "Step 3: " << word << endl;

    word.erase(word.find('A'), 1);
    cout << "Step 4: " << word << endl;

    pos = word.find('T');
    if (pos != string::npos) word[pos] = 'N';
    cout << "Step 5: " << word << endl;

    word.push_back('D');
    cout << "Step 6 (Final): " << word << endl;
}

int main() {
    cout << "ENUMERATION: " << endl;
    testEnum();
    cout << "NAMESPACES: " << endl;
    testNamespace();
    cout << "STRINGS: " << endl;
    testString();
    return 0;
}
