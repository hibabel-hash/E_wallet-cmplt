#include "wallet_standard.h"

wallet_standard::wallet_standard(string titu, double s, string d) :wallet(titu,s,d)
{
}

double wallet_standard::calculer_frais(double montant){
	return montant * 0.2;
}

void wallet_standard::afficher_type() const
{
	cout << "standar wallet" << endl;
}

bool wallet_standard::payer(double montant)
{
	double frais;
	frais = calculer_frais(montant);
	if (montant <= solde) {
		solde = solde - (montant + frais);
		return true;
	}
	else cout << "operation imposible" << endl;
	return false;
}

bool wallet_standard::payer(double montant, string beneficiare)
{
	return payer(montant);
}

bool wallet_standard::transferer(double montant, wallet &distination)
{
	double frais;
	frais = calculer_frais(montant);
	if (montant <= solde && memeDevise(distination) ){
		solde = solde - (montant + frais);
		return true;
	}
	else cout << "operation imposible" << endl;
	return false;
}
wallet_standard::~wallet_standard()
{
}
