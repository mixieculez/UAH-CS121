#include "Counter.h"

int Counter::count = 0;

Counter::Counter()
{
    count++;
    id = count;
}

int Counter::getCount()
{
    return count;
}

int Counter::getId() const
{
    return id;
}
