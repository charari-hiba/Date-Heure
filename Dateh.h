#pragma once
#include "Heure.h"


class Dateh :
    public Heure
{
private:
    int jour;
    int mois;
    int annee;
public:
    Dateh(int, int, int, int, int, int);
    void affiche()const;
    bool operator>(const Dateh &)const;


};

