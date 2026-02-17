#include <iostream>

#include "DayType.h"

// Calculate and return the day by adding certain days to the current day. For
// example, if the current day is Monday and we add 4 days, the day to be
// returned is Friday.Similarly, if today is Tuesday and we add 13 days, the day
// to be returned is Monday.

using namespace std;
int main() {
    DayType day(MON);
    string dayInput;
    int daysToAdd;

    cout << "What day is today? >> ";
    cin >> dayInput;
    day.setDay(day.strToDay(dayInput));

    cout << "How many days later? >> ";
    cin >> daysToAdd;
    day.setDay(static_cast<Days>((day.getDay() + daysToAdd) % 7));

    cout << "The new day is: " << day.dayToStr(day.getDay()) << endl;
    return 0;
}
