#ifndef PARKINGMETER_H
#define PARKINGMETER_H

class ParkingMeter {
private:
    int minspurchased;

public:
    ParkingMeter(int minutes);

    int getMinspurchased() const;
};

#endif