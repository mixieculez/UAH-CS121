#include "Coordinate.h"

#include <string>

Coordinate::Coordinate() {
    row = 0;
    column = 0;
};

Coordinate::Coordinate(int r, int c) {
    row = r;
    column = c;
}

std::string Coordinate::coordToStr() const {
    return std::to_string(row) + ", " + std::to_string(column);
}
