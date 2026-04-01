// ConsoleApplication5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#ifndef NUMBERARRAY_H
#define NUMBERARRAY_H

class Numberarray {
private:
    double* data;
    int size;

public:

    Numberarray(int size = 0);

    Numberarray(const Numberarray& other);
    Numberarray& operator=(const Numberarray& other);
    ~Numberarray();


    void setNumber(int index, double value);
    double getNumber(int index) const;

    double getMin() const;
    double getMax() const;
    double getAverage() const;

    void show() const;
};

#endif
