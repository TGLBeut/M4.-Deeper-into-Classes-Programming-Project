#ifndef DATE_H
#define DATE_H

#include <iostream>
using namespace std;

class Date {
private:
    int month;
    int day;
    int year;

    int Daysinmonth(int m, int y) const;
    bool LeapYear(int y) const;
    bool ValidDate(int m, int d, int y) const;

    int toJulian() const;

public:
    
    Date();
    Date(int m, int d, int y);

    void setDate(int m, int d, int y);

    Date& operator++();
    Date operator++(int);

    Date& operator--();
    Date operator--(int);

    int operator-(const Date& other) const;

    friend ostream& operator<<(ostream& out, const Date& d);
    friend istream& operator>>(istream& in, Date& d);
};

#endif