#include <iostream>
#include "PoliceOfficer.h"
#include "ParkingTicket.h"
using namespace std;

PoliceOfficer::PoliceOfficer(string n, string badge)
    : name(n), badgeNumber(badge) {
}

void PoliceOfficer::inspect(const ParkedCar& car,
    const ParkingMeter& meter) const {

    int parked = car.getMinsparked();
    int purchased = meter.getMinspurchased();

    if (parked > purchased) {
        int minutesOver = parked - purchased;

        ParkingTicket ticket(car, minutesOver, name, badgeNumber);
        ticket.printTicket();
    }
    else {
        cout << "No violation.\n";
    }
}