#include "Hybrid.h"
#include"Classic.h"
#include"Electrique.h"
#include"Voiture.h"
#include<iostream>
using namespace std;

Hybrid::Hybrid(string n, string m, string mod, float vit, double qanC, double capaciteC, double niveauC, double qantiteE, double capaciteE, double niveauE):Classic( n,  m,  mod,  vit,  qanC,  capaciteC,  niveauC),Electrique( n,  m,  mod,  vit,  qantiteE,  capaciteE,  niveauE),Voiture( n,  m,  mod,  vit),Vehicule(n,m,mod)
{
	cout << "apel au constructeur de Hybrid" << endl;
}

void Hybrid::afficher() const
{
	cout << "afficher de classe hybride " << endl;
	Vehicule::afficher();
	Voiture::afficher();
	Classic::afficher();
	Electrique::afficher();

}

void Hybrid::avancee()
{
	cout << "la voiture hybride avance en combinant carburant et electricite." << endl;
}
