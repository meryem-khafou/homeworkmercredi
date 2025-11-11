#include "Classic.h"
#include"Voiture.h"
#include<iostream>
#include"Vehicule.h"
using namespace std ;
Classic::Classic(string n, string m, string mod, float vit, double qanC, double capaciteC, double niveauC):Voiture(n,m,mod,vit)
{
	cout << "apel au Classic constructeur " << endl;
	this->Qte_fuel = qanC;
	this->capaciteC = capaciteC;
	this->niveauPourcentC = niveauC;


}
void Classic  :: afficher()const {
	cout << " afficher de la classe Classic " << endl;
	cout << "la quantite de fuel est :" << this->Qte_fuel << endl;
}

double Classic::calcule_fuel(double capacite, double niveauPourcent)const
{
	return (this->capaciteC * this->niveauPourcentC) / 100.00;
}
void Classic::avancee()const
{   

	cout << "la voiture classic " << this->modele << "avance sur la route " << endl;
}

