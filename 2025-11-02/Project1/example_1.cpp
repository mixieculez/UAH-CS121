/*
 * Define an enumeration type triangleType that has the values scalene,
 * isosceles, equilateral, and noTriangle. Write a function triangleShape that
 * takes as parameters three numbers, each of which represents the length of a
 * side of the triangle. The function should return the shape of the triangle.
 * Write a program that prompts the user to input the length of the sides of a
 * triangle and outputs the shape of a triangle.
 */

#include <iostream>
using namespace std;

enum triangleType { SCALENE, ISOSCELES, EQUILATERAL, NO_TRIANGLE };

triangleType triangleShape(int, int, int);
string shapeToStr(triangleType);

int main() {
    int side1, side2, side3;
    string result;

    cout << "Triangle Classifier" << endl;
    cout << "Enter Length of Side 1: ";
    cin >> side1;
    cout << "Enter Length of Side 2: ";
    cin >> side2;
    cout << "Enter Length of Side 3: ";
    cin >> side3;
    result = shapeToStr(triangleShape(side1, side2, side3));

    cout << "Result: It is " << result << "." << endl;
    return 0;
}

triangleType triangleShape(int side1, int side2, int side3) {
    if (side1 <= 0 || side2 <= 0 || side3 <= 0) return NO_TRIANGLE;
    if (side1 + side2 <= side3 || side1 + side3 <= side2 ||
        side2 + side3 <= side1)
        return NO_TRIANGLE;
    if (side1 == side2 && side2 == side3)
        return EQUILATERAL;
    else if (side1 == side2 || side2 == side3 || side1 == side3)
        return ISOSCELES;
    else
        return SCALENE;
}

string shapeToStr(triangleType triangle) {
    switch (triangle) {
        case SCALENE:
            return "scalene";
        case ISOSCELES:
            return "isosceles";
        case EQUILATERAL:
            return "equilateral";
        case NO_TRIANGLE:
            return "not a triangle";
        default:
            return "not a triangle";
    }
}
