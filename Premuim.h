#pragma once
#include "wallet_standard.h"

class Premium :
	virtual public wallet_standard
{
private:
	double cashbackCumule;
public:
	Premium(string tit = "", double so = 0.0, string dev = "", double cumule = 0.0);
	void afficher_type()const ;
	double calculer_frais(double montant)const override;
	bool payer(double montant);
	void utiliserCashback();
	void afficherAvecCashback();

};
