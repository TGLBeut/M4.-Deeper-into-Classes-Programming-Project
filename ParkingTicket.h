#ifndef PARKINGTICKET_H
#define PARKINGTICKET_H

#include <string>
#include "ParkedCar.h"
using namespace std;

class ParkingTicket {
private:
    ParkedCar car;
    int fine;
    string officerName;
    string badgeNumber;

public:
    ParkingTicket(const ParkedCar& c, int minutesOver,
        string name, string badge);

    int Fine(int minutesOver);
    void printTicket() const;
};

#endif