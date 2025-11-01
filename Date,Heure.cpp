// Date,Heure.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "Dateh.h"
#include"Heure.h"
#include "Dateheure2.h"
#include"Heure2.h"
using namespace std;

int main()
{
	/*Dateh D1(10, 15, 45, 10, 9, 2022);
	D1.affiche();
	Dateh D2(10, 15, 45, 10, 9, 2022);
	D2.affiche();
	if (D1 > D2)
		cout << "D1 est plus grande que D2" << endl;
	else {
		if (D2 > D1)
			cout << "D2 est plus grande que D1" << endl;
		else 
			cout << "D1 est egale a D2" << endl;
	}
	*/
	Dateheure2 D1(10, 15, 66, 10, 9, 2022);
	D1.affiche();
	Dateheure2 D2(10, 15, 45, 15, 9, 2022);
	D2.affiche();
	if (D1 > D2)
		cout << "D1 est plus grande que D2" << endl;
	else {
		if (D2 > D1)
			cout << "D2 est plus grande que D1" << endl;
		else
			cout << "D1 est egale a D2" << endl;
	}
}
	


// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
