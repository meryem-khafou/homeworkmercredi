#include "Vehicule.h"
#include<iostream>
using namespace std;
Vehicule::Vehicule(string n, string m, string mod)
{
	cout << "apel au Vehicule constructeur " << endl;
	this->nom = n;
	this->matricule = m;
	this->modele = mod;

}

void Vehicule::afficher() const
{
	cout << "le nom :" << this->nom << endl;
	cout << "le matricule :" << this->matricule << endl;
	cout << "le modele :" << this->modele << endl;


}
