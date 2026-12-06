#include "PremiumBusiness.h"


PremiumBusiness::PremiumBusiness(string tit, double so, string dev, string nomEntreprise) :
	wallet_standard(tit, so, dev),
	Premium(tit, so, dev, 0.0),
	Business(tit, so, dev, nomEntreprise)
{

}

double PremiumBusiness::calculer_frais(double montant) const
{
	return montant * 0.0025;
}

void PremiumBusiness::afficher_type() const
{
	cout << " Le type de Wallet est : PremiumBusiness " << endl;
}


void PremiumBusiness::afficher()
{
	Business::afficher();


}