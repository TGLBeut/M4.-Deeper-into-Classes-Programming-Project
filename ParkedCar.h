#ifndef PARKEDCAR_H
#define PARKEDCAR_H

#include <string>
using namespace std;

class ParkedCar {
private:
    string make, model, color, license;
    int minsparked;

public:
    ParkedCar(string mk, string mdl, string clr, string lic, int min);

    string getMake() const;
    string getModel() const;
    string getColor() const;
    string getLicense() const;
    int getMinsparked() const;
};

#endif


