#include "ParkedCar.h"

ParkedCar::ParkedCar(string mk, string mdl, string clr, string lic, int min)
    : make(mk), model(mdl), color(clr), license(lic), minsparked(min) {
}

string ParkedCar::getMake() const { return make; }
string ParkedCar::getModel() const { return model; }
string ParkedCar::getColor() const { return color; }
string ParkedCar::getLicense() const { return license; }
int ParkedCar::getMinsparked() const { return minsparked; }