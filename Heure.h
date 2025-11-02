#pragma once
#include <iostream>
using namespace std;
class Heure
{
protected:
	int heure;
	int minute;
	int seconde;
public:
	Heure(int, int, int);
	void afficher() const;
	bool operator> (const Heure &);
};

