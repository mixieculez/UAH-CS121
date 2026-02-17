/*
 * File: DayType.cpp
 *
 * Author: Michael Boyer
 * Date: November 2, 2025
 */

#include "DayType.h"
using namespace std;

DayType::DayType() {
}

DayType::DayType(Days d) {
    day = d;
}

void DayType::setDay(Days d) {
    day = d;
}

Days DayType::getDay() const {
    return day;
}

Days DayType::getNextDay() const {
    return static_cast<Days>((day + 1) % 7);
}

Days DayType::getPrevDay() const {
    return static_cast<Days>((day - 1) < 0 ? 6 : (day - 1) % 7);
}

string DayType::dayToStr(Days d) const {
    switch (d) {
        case SUN:
            return "Sunday";
        case MON:
            return "Monday";
        case TUE:
            return "Tuesday";
        case WED:
            return "Wednesday";
        case THU:
            return "Thursday";
        case FRI:
            return "Friday";
        case SAT:
            return "Saturday";
        default:
            return "Invalid Day";
    };
}

Days DayType::strToDay(const string &str) const {
    if (str == "Sunday" || str == "Sun") {
        return SUN;
    } else if (str == "Monday" || str == "Mon") {
        return MON;
    } else if (str == "Tuesday" || str == "Tue") {
        return TUE;
    } else if (str == "Wednesday" || str == "Wed") {
        return WED;
    } else if (str == "Thursday" || str == "Thu") {
        return THU;
    } else if (str == "Friday" || str == "Fri") {
        return FRI;
    } else if (str == "Saturday" || str == "Sat") {
        return SAT;
    } else {
        return SUN;  // Default to Sunday for invalid input
    }
}
