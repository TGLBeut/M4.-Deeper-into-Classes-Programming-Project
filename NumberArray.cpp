#include <iostream>
#include "Numberarray.h"
using namespace std;

Numberarray::Numberarray(int s) {
    size = s;
    data = new double[size];

    for (int i = 0; i < size; i++) {
        data[i] = 0.0;
    }
}

Numberarray::Numberarray(const Numberarray& other) {
    size = other.size;
    data = new double[size];

    for (int i = 0; i < size; i++) {
        data[i] = other.data[i];
    }

    cout << "Copy constructor called\n";
}

Numberarray& Numberarray::operator=(const Numberarray& other) {
    if (this == &other) {
        return *this;
    }

    delete[] data;

    size = other.size;
    data = new double[size];

    for (int i = 0; i < size; i++) {
        data[i] = other.data[i];
    }

    cout << "Assignment operator called\n";

    return *this;
}

Numberarray::~Numberarray() {
    delete[] data;
    cout << "Successfully Deleted\n";
}

void Numberarray::setNumber(int index, double value) {
    if (index >= 0 && index < size) {
        data[index] = value;
    }
}

double Numberarray::getNumber(int index) const {
    if (index >= 0 && index < size) {
        return data[index];
    }
    return 0.0;
}

double Numberarray::getMin() const {
    double min = data[0];
    for (int i = 1; i < size; i++) {
        if (data[i] < min) min = data[i];
    }
    return min;
}

double Numberarray::getMax() const {
    double max = data[0];
    for (int i = 1; i < size; i++) {
        if (data[i] > max) max = data[i];
    }
    return max;
}

double Numberarray::getAverage() const {
    double sum = 0;
    for (int i = 0; i < size; i++) {
        sum += data[i];
    }
    return sum / size;
}

void Numberarray::show() const {
    for (int i = 0; i < size; i++) {
        cout << data[i] << " ";
    }
    cout << endl;
}