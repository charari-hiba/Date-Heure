#include "Dateheure2.h"

Dateheure2::Dateheure2(int h, int m, int s, int j, int mo, int a) : Heure2(h, m, s), jour(j), mois(mo), annee(a)
{
	if (j < 0 || j>31)
		jour = 0;
}

void Dateheure2::affiche() const
{
	cout << "*****affichage de Dateh :*****" << endl;
	cout << "Jour : " << jour << "/" << mois << "/" << annee << endl;
	Heure2::affiche();
}

bool Dateheure2::operator>(const Dateheure2 & D) const
{
	if (annee > D.annee)
		return true;
	if (annee == D.annee) {
		if (mois > D.mois) return true;
	}
	if (annee == D.annee && mois == D.mois) {
		if (jour > D.jour) return true;
	}
	return Heure2::operator>(D);

	return false;

}
