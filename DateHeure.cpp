#include "DateHeure.h"

DateHeure::DateHeure(int he, int mm, int ss, int jo, int mo, int an):Heure(he,mm,ss)
{
	if (mo == 4 || mo == 6 || mo == 9 || mo == 11) {
		if (jo > 0 && jo <= 30)
		{
			this->jour = jo;
		}
		else {
			this->jour = 1;
		}
	}
	else if (mo == 2) {
		if (jo > 0 && jo <= 28) {
			this->jour = jo;
		}
		else {
			this->jour = 1;
		}
	}
	else {
		if (jo > 0 && jo <= 31)
		{
			this->jour = jo;
		}
		else {
			this->jour = 1;
		}

	}
	if (an >= 1938 && an <= 2400)
	{
		this->annee = an;
	}
	else {
		if(an>2400)this->annee = 2400;
		else { 
			this->annee = 1938;
		}
	}
	if(mo>=1 && mo<=12)
	{
		this->mois = mo;
	}
	else {
		this->mois = 1;
	}
}
void DateHeure::afficher() const
{
	cout << this->jour << "/" << this->mois << "/" << this->annee << " ";
	Heure::afficher();
}

bool DateHeure::operator>(const DateHeure& D)
{
	if (this->annee > D.annee) return true;
	else if (this->annee == D.annee)
	{
		if (this->mois > D.mois) return true;
		else if (this->mois == D.mois)
		{
			if (this->jour > D.jour) return true;
			else if (this->jour == D.jour) {
				if (this->heure > D.heure) return true;
				else if (this->heure == D.heure)
				{
					if (this->minute > D.minute) return true;
					else if (this->minute == D.minute) {
						if (this->seconde > D.seconde) return true;
						else return false;
					}
					else return false;
				}
				else return false;
			}
			else return false;
		}
		else return false;
	}
	else return false;
}
//if (annee != D.annee) return annee > D.annee;
//if (mois != D.mois) return mois > D.mois;
//if (jour != D.jour) return jour > D.jour;
//if (heure != D.heure) return heure > D.heure;
//if (minute != D.minute) return minute > D.minute;
//return seconde > D.seconde;