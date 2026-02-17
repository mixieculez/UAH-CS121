#ifndef CELL_H
#define CELL_H

#include "Coordinate.h"

class Cell {
   private:
    bool occupied;
    char symbol;
    Coordinate location;

   public:
    Cell();
    Cell(Coordinate);
    char getSymbol() const {
        return symbol;
    };
    void setSymbol(char);
    Coordinate getLocation() const {
        return location;
    };
    bool isOccupied() const {
        return occupied;
    };
};

#endif
