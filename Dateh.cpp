#include "Dateh.h"

Dateh::Dateh(int h, int m, int s, int j, int mo, int a) : Heure(h, m, s), jour(j),mois(mo),annee(a)
{
	if (j < 0 || j>31)
		jour = 0;
}

void Dateh::affiche() const
{
	cout << "*****affichage de Dateh :*****" << endl;
	cout << "Jour : " << jour <<"/"<<mois<<"/"<<annee<< endl;
	Heure::affiche();
}

bool Dateh::operator>(const Dateh &D) const
{
	if (annee > D.annee)
		return true;
	if (annee == D.annee) {
		if (mois > D.mois) return true;
	}
	if (annee == D.annee && mois == D.mois) {
		if (jour > D.jour) return true;
	}
	return Heure::operator>(D);

	return false;

}
