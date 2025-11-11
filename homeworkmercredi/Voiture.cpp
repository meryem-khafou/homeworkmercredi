#include "Voiture.h"
#include<iostream>
#include"Vehicule.h"
using namespace std;
Voiture::Voiture(string n, string m, string mod, float vit):Vehicule(n,m,mod)
{
	cout << "apel Voiture constructor !! " << endl;
	this->vitesse = vit;
}

void Voiture::afficher() const
{
	cout << "affichage de classe Voitue" << endl;
	cout << "la vitesse : " << this->vitesse << endl;

}




