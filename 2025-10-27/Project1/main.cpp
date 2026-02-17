#include "Counter.h"
#include <iostream>
using namespace std;

int main()
{
    Counter c1;
    Counter c2;
    Counter c3;

    cout << "Total objects created: " << Counter::getCount() << endl;
    cout << "c1 ID: " << c1.getId() << endl;
    cout << "c2 ID: " << c2.getId() << endl;
    cout << "c3 ID: " << c3.getId() << endl;

    Counter::resetCount();
    cout << "COUNT RESET: " << Counter::getCount() << endl;

    return 0;
}
