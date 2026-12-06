#pragma once
#include "Premuim.h"
#include "Business.h"
class PremiumBusiness :
    public Premium, public Business
{
public:

    PremiumBusiness(string tit = "", double so = 0.0, string dev = "", string nomEntreprise = "");
    double calculer_frais(double montant)const override;
    void afficher_type()const ;
    void afficher();
};

