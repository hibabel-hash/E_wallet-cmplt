#pragma once
#include "wallet_standard.h"
class Business :
	virtual public wallet_standard
{
private:
	string nomEntreprise;
	static int nbTransactionsPro;
public:
	Business(string tit = "", double so = 0.0, string dev = "", string nomEntr = "");
	void afficher_type()const ;
	double calculer_frais(double montant)const override;
	bool PayerFacture(double montant, string fournisseur);
	void afficher();

};
