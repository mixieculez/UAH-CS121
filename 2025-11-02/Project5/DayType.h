#include <iostream>
using namespace std;

enum Days { SUN, MON, TUE, WED, THU, FRI, SAT };

class DayType {
   public:
    DayType();
    DayType(Days);
    void setDay(Days);
    Days getDay() const;
    Days getNextDay() const;
    Days getPrevDay() const;
    string dayToStr(Days) const;
    Days strToDay(const string &) const;

   private:
    Days day;
};
