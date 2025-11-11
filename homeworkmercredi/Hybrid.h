#pragma once
#include<iostream>
#include"Classic.h"
#include"Electrique.h"
#include"Voiture.h"
class Hybrid : public Classic, public Electrique {
public:
	Hybrid(string n, string m, string mod, float vit, double qanC, double capaciteC, double niveauC, double qantiteE, double capaciteE, double niveauE);
	void afficher()const override ;
	void avancee();
};

