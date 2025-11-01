#pragma once
#include "Heure2.h"

class Dateheure2 :
    public Heure2
{
  
    private:
        int jour;
        int mois;
        int annee;
    public:
        Dateheure2(int, int, int, int, int, int);
        void affiche()const;
        bool operator>(const Dateheure2 &)const;


 };


