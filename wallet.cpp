#include "wallet.h"
int wallet::compteur = 0;
int wallet::nbwallets = 0;

wallet::wallet(string titu, double s, string d) :id(++compteur), titulaire(titu), solde(s), devise(d)
	{
		nbwallets++;
	} 
double wallet::deposer(double montant) {
	this->solde = solde + montant;
	return solde;
}
double wallet::retirer(double montant)
{
	if (montant <= solde) {
		this->solde = solde - montant;
	}
	else cout << "votre solde est insuffusant" << endl;
	return solde;
}
double wallet::calculer_frais(double montant) const
{
}
void wallet::afficher() const
	{
	cout << " id est " << this->id << endl;
	cout << "solde est " << this->solde << endl;
	cout << "deviseest " << this->devise<< endl;
	}

bool wallet::memeDevise(const wallet& d) const
{
	return this->devise == d.devise;
}

wallet::~wallet()
{
}
