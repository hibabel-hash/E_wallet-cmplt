#include "Premuim.h"


Premium::Premium(string tit, double so, string dev, double cumule) :
   wallet_standard(tit, so, dev)
{
	this->cashbackCumule = cumule;
}

void Premium::afficher_type() const
{
	cout << " Le type de Wallet est : PremiumWallet " << endl;
}

double Premium::calculer_frais(double montant) const
{
	return montant * 0.005;
}

bool Premium::payer(double montant)
{
	if (!wallet_standard::payer(montant))
		return false;
	this->cashbackCumule += montant * 0.01;
	return true;
}

void Premium::utiliserCashback()
{
	this->solde += this->cashbackCumule;
	this->cashbackCumule = 0.0;

}

void Premium::afficherAvecCashback()
{
	wallet::afficher();
	cout << "Le solde avec le cashback : " << this->cashbackCumule << endl;
}


