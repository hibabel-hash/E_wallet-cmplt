#include "Business.h"
int Business::nbTransactionsPro = 0;
Business::Business(string tit, double so, string dev, string nomEntr) :
	wallet_standard(tit, so, dev)
{
	this->nomEntreprise = nomEntr;
}

void Business::afficher_type() const
{
	cout << " Le type de Wallet est : BusinessWallet " << endl;
}

double Business::calculer_frais(double montant) const
{
	return montant * 0.01;
}

bool Business::PayerFacture(double montant, string fournisseur)
{
	if (wallet_standard::payer(montant))
	{
		nbTransactionsPro++;
		cout << "Paiement effectue avec succes" << endl;
		return true;
	}

	cout << "Paiement echoue" << endl;
	return false;
}

void Business::afficher()
{
	wallet::afficher();
	cout << "  Nom d'entreprise : " << this->nomEntreprise << "  Nombre de transaction : " << this->nbTransactionsPro <<endl;
}

