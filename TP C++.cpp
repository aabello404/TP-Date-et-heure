// TP C++.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Heure.h"
#include "DateHeure.h"
int main()
{
   Heure E(23,46,20), E2(23,47,20);
   E.afficher();
   E2.afficher();
    DateHeure D1(22, 58, 58, 28, 3, 2027), D2(22, 58, 58,28,2,2027);
    D1.afficher();
    D2.afficher();
    cout << (D1 > D2) << endl;
}

