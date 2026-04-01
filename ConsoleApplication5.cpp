//ConsoleApplication5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Programmer: Sean Greene
//Program: Ticket Simulation
//Date: 3/31/2026
//Requirements: 

#include <iostream>
#include "ParkedCar.h"
#include "ParkingMeter.h"
#include "PoliceOfficer.h"
using namespace std;

int main() {

    PoliceOfficer officer("Smith", "1234");

    cout << "\n Scenario 1: Legal Parking \n";
    ParkedCar car1("Toyota", "Camry", "Blue", "ABC123", 30);
    ParkingMeter meter1(60);
    officer.inspect(car1, meter1);

    cout << "\n Scenario 2: Under 1 Hour Over \n";
    ParkedCar car2("Honda", "Civic", "Red", "XYZ789", 80);
    ParkingMeter meter2(60);
    officer.inspect(car2, meter2);

    cout << "\n Scenario 3: Multiple Hours Over \n";
    ParkedCar car3("Ford", "F150", "Black", "LMN456", 200);
    ParkingMeter meter3(60);
    officer.inspect(car3, meter3);

    cout << "\n Scenario 4: Multiple Cars \n";
    ParkedCar car4("Tesla", "Model 3", "White", "TES123", 45);
    ParkingMeter meter4(45);

    ParkedCar car5("BMW", "R8", "White", "BMW999", 150);
    ParkingMeter meter5(60);

    officer.inspect(car4, meter4);
    officer.inspect(car5, meter5);

    return 0;
}