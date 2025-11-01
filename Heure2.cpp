#include "Heure2.h"



Heure2::Heure2(int h, int m, int s) :heure(h), minute(m), seconde(s)
{
	if ((h > 23 || h < 0) || (m >= 60 || m < 0) || (s >= 60 || s < 0)) {
		heure = 0;
		minute = 0;
		seconde = 0;
		cout << "initialisation d'une heure invalide, mise a zero de l'heure" << endl;
	}
}

void Heure2::affiche() const
{
	cout << "*****affichage d'heure :******" << endl;
	cout << "Heure :" << heure << ":" << minute << ":" << seconde << endl;
}

bool Heure2::operator>(const Heure2 & H) const
{
	if (heure > H.heure)
		return true;
	if (heure == H.heure) {
		if (minute > H.minute) return true;
	}
	if (heure == H.heure && minute == H.minute) {
		if (seconde > H.seconde) return true;
	}
	return false;
}
