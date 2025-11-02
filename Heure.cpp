#include "Heure.h"

Heure::Heure(int H, int M, int S)
{
	if (H<=23 && H>=0) {
		this->heure = H;
	}
	else
	{
		this->heure = 0;
	}
	if (M <= 59 && M >= 0)
	{
		this->minute = M;
	}
	else {
		this->minute = 0;
	}
	if (S <= 59 && S >= 0)
	{
		this->seconde = S;
	}
	else {
		this->seconde = 0;
	}
}


void Heure::afficher() const
{
	cout << this->heure << ":" << this->minute << ":" << this->seconde << endl;
}

bool Heure::operator>(const Heure& H1)
{
	if (this->heure > H1.heure) return true;
	else if (this->heure == H1.heure)
	{
		if (this->minute > H1.minute) return true;
		else if (this->minute == H1.minute) {
			if (this->seconde > H1.seconde) return true;
			else return false;
		}
		else return false;
	}
	else 
		return false;
}
