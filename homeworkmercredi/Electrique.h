#pragma once
#include "Voiture.h"
#include<iostream>
class Electrique :
    public virtual Voiture
{
protected:
	double Qte_charge;
	double capaciteE;
	double niveauPourcentE;
public:
	Electrique(string n, string m, string mod, float vit, double qantiteE, double capaciteE, double niveauE);
	 void afficher()const override;
	double calcule_charge(double capa, double niveau)const;
	void avancee()const ;

};

