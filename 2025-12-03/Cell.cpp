#include "Cell.h"

Cell::Cell() {
    occupied = false;
    symbol = '-';
    location = Coordinate();
}

Cell::Cell(Coordinate loc) {
    occupied = false;
    symbol = '-';
    location = loc;
}

void Cell::setSymbol(char sym) {
    if (sym != 'X' && sym != 'O' && sym != '-') return;
    symbol = sym;
    occupied = (sym != '-');
}
