#include <cmath>
#include <iostream>
using namespace std;

const float PI = 3.14159265;

float calculateArea(float, float);
float calculateArea(float);

int main() {
    cout << "Area of rectangle: " << calculateArea(2, 3) << endl;
    cout << "Radius of circle: " << calculateArea(2) << endl;
}

float calculateArea(float length, float width) { return length * width; }

float calculateArea(float radius) { return PI * pow(radius, 2); }
