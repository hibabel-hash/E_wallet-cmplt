#pragma once
#include "wallet.h"
class wallet_standard :
    public wallet
{ private :

public:
    wallet_standard (string="", double=0, string="");
    double calculer_frais(double montant) const override;
    void afficher_type() const ;
    bool payer(double montant);
    bool payer(double montant, string beneficiare);
    bool transferer(double montant, wallet &distination);
    ~wallet_standard();
};

