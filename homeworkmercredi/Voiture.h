#pragma once
#include<iostream>
#include"Vehicule.h"
class Voiture:public virtual Vehicule 
{
protected :
	 float vitesse;
public:
	Voiture(string n, string m, string mod, float vit);
	void afficher()const override;
	
};

