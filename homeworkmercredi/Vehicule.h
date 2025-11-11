#pragma once
#include<iostream>
using namespace std;
class Vehicule
{
protected :

	string nom;
	string matricule;
	string modele;
	
public:
	Vehicule(string n, string m, string mod);
	 virtual void afficher()const ;
	virtual	void avancee() = 0 ;


};

