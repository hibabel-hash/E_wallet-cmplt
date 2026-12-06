#pragma once
#include <iostream>
using namespace std;
class wallet
{ protected:
	const int id;
	string titulaire;
	double solde;
	string devise;
	int nbwallets;
	static int compteur;
	static int nbwallets;
public:
	wallet(string, double, string);
	virtual double deposer(double montant);
	virtual double retirer(double montant);
	virtual double calculer_frais(double montant)const = 0;
	void afficher() const;
	bool memeDevise(const wallet& d) const;
	~wallet();


};

