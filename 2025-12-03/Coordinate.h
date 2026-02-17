#ifndef COORDINATE_H
#define COORDINATE_H

#include <string>

class Coordinate {
   public:
    int row;
    int column;
    std::string coordToStr() const;
    Coordinate();
    Coordinate(int r, int c);
};

#endif
