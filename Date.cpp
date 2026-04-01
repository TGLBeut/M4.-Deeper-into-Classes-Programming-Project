#include "Date.h"

Date::Date() {
    month = 1;
    day = 1;
    year = 2000;
}

Date::Date(int m, int d, int y) {
    if (ValidDate(m, d, y)) {
        month = m;
        day = d;
        year = y;
    }
    else {
        month = 1; day = 1; year = 2000;
    }
}

bool Date::LeapYear(int y) const {
    return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
}

int Date::Daysinmonth(int m, int y) const {
    int days[] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
    if (m == 2 && LeapYear(y)) return 29;
    return days[m - 1];
}

bool Date::ValidDate(int m, int d, int y) const {
    if (m < 1 || m > 12) return false;
    if (d < 1 || d > Daysinmonth(m, y)) return false;
    return true;
}

void Date::setDate(int m, int d, int y) {
    if (ValidDate(m, d, y)) {
        month = m;
        day = d;
        year = y;
    }
}

Date& Date::operator++() {
    day++;
    if (day > Daysinmonth(month, year)) {
        day = 1;
        month++;
        if (month > 12) {
            month = 1;
            year++;
        }
    }
    return *this;
}

Date Date::operator++(int) {
    Date temp = *this;
    ++(*this);
    return temp;
}

Date& Date::operator--() {
    day--;
    if (day < 1) {
        month--;
        if (month < 1) {
            month = 12;
            year--;
        }
        day = Daysinmonth(month, year);
    }
    return *this;
}

Date Date::operator--(int) {
    Date temp = *this;
    --(*this);
    return temp;
}

int Date::toJulian() const {
    int a = (14 - month) / 12;
    int y = year + 4800 - a;
    int m = month + 12 * a - 3;

    return day + (153 * m + 2) / 5 + 365 * y + y / 4 - y / 100 + y / 400 - 32045;
}

int Date::operator-(const Date& other) const {
    return toJulian() - other.toJulian();
}

ostream& operator<<(ostream& out, const Date& d) {
    const string months[] = {
        "January","February","March","April","May","June",
        "July","August","September","October","November","December"
    };

    out << months[d.month - 1] << " " << d.day << ", " << d.year;
    return out;
}

istream& operator>>(istream& in, Date& d) {
    int m, day, y;
    cout << "Enter month day year: ";
    in >> m >> day >> y;

    if (d.ValidDate(m, day, y)) {
        d.month = m;
        d.day = day;
        d.year = y;
    }
    else {
        cout << "Wrong date entered.\n";
    }

    return in;
}

