#pragma once
#include "Voiture.h"
#include<iostream>
class Classic : public virtual  Voiture
{
protected:
	double Qte_fuel;
	double capaciteC;       
	double niveauPourcentC;  

public :
	Classic(string n, string m, string mod, float vit , double qanC  ,double capaciteC , double niveauC);
	 void afficher()const override ;
	double calcule_fuel(double capacite , double niveauPourcent)const;
	void avancee()const;
};

