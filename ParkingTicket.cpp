#include <iostream>
#include "ParkingTicket.h"
using namespace std;

ParkingTicket::ParkingTicket(const ParkedCar& c, int minutesOver,
    string name, string badge)
    : car(c), officerName(name), badgeNumber(badge) {
    fine = Fine(minutesOver);
}

int ParkingTicket::Fine(int minutesOver) 
{
    int hours = (minutesOver + 59) / 60;
    if (hours <= 1)
        return 25;
    return 25 + (hours - 1) * 10;
}

void ParkingTicket::printTicket() const 
{
    cout << "----- Parking Ticket -----\n";
    cout << car.getMake() << " " << car.getModel()
        << " (" << car.getColor() << ")\n";
    cout << "License: " << car.getLicense() << endl;
    cout << "Fine: $" << fine << endl;
    cout << "Officer: " << officerName
        << " Badge: " << badgeNumber << endl;
}