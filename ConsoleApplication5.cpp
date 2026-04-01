//ConsoleApplication5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Programmer: Sean Greene
//Program: Operator Overloading Program
//Date: 3/31/2026
//Requirements: 

#include <iostream>
#include "Date.h"
using namespace std;

int main() {

    Date d1;
    Date d2(4, 18, 2014);

    cout << d1 << endl;
    cout << d2 << endl;

    Date d3(4, 10, 2014);
    cout << (d2 - d3) << " days\n";

  
    Date d4(12, 31, 2024);
    cout << d4++ << endl;
    cout << d4 << endl;

    cout << --d4 << endl;

    Date d5(2, 29, 2008);
    cout << ++d5 << endl;
    cout << --d5 << endl;

    Date inputDate;
    cin >> inputDate;
    cout << inputDate << endl;

    return 0;
}