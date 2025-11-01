#pragma once
#include <iostream>
using namespace std;


class Heure2
{
private:
	int heure;
	int minute;
	int seconde;
public:

	Heure2(int, int, int);
	void affiche() const;
	bool operator>(const Heure2&) const;

};

