#include "ParkingMeter.h"

ParkingMeter::ParkingMeter(int minutes)
    : minspurchased(minutes) {
}

int ParkingMeter::getMinspurchased() const {
    return minspurchased;
}