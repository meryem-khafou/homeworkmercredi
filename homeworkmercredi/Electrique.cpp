#include "Electrique.h"
#include"Voiture.h"
#include<iostream>
using namespace std;
Electrique::Electrique(string n, string m, string mod, float vit, double qantiteE, double capaciteE, double niveauE) :Voiture(n, m, mod, vit)
{
	cout << "apel au Electrique constructeur " << endl;
	this->Qte_charge = qantiteE;
	this->capaciteE = capaciteE;
	this->niveauPourcentE = niveauE;
}

void Electrique::afficher() const
{
	cout << " afficher de la classe Electrique " << endl;
	cout << "la quantite de charge est :" << this->Qte_charge << endl;
}

double Electrique::calcule_charge(double capa, double niveau)const
{
	return (this->capaciteE * this->niveauPourcentE) / 100;
}
void Electrique::avancee()const
{
	cout << "la voiture electrique " << this->modele << "avance sur la route " << endl;
}
