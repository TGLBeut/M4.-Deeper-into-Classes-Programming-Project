//ConsoleApplication5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Programmer: Sean Greene
//Program: The Rule of Three: Implementing a Copy Constructor, Assignment Operator, and Destructor for a Class Managing Dynamic Memory
//Date: 3/31/2026
//Requirements: 

#include <iostream>
#include "Numberarray.h"
using namespace std;

int main() {

    Numberarray a(5);
    for (int i = 0; i < 5; i++) {
        a.setNumber(i, i + 1);
    }

    Numberarray b(a);

    cout << "Original a: ";
    a.show();

    cout << "Copied b: ";
    b.show();

    a.setNumber(0, 100);

    cout << "\nAfter modifying a:\n";
    cout << "a: ";
    a.show();
    cout << "b (won't change): ";
    b.show();

    Numberarray c(5);
    c = a;

    cout << "\nAfter assignment c = a:\n";
    cout << "c: ";
    c.show();

    c.setNumber(1, 200);

    cout << "\nAfter modifying c:\n";
    cout << "a (won't change): ";
    a.show();
    cout << "c: ";
    c.show();

    Numberarray d(3);
    d = a;

    cout << "\nAfter assigning different sizes (d = a):\n";
    d.show();

    a = a;

    cout << "\nAfter self-assignment (a = a):\n";
    a.show();

    {
        Numberarray temp(2);
        temp.setNumber(0, 10);
        temp.setNumber(1, 20);
    }

    return 0;
}


