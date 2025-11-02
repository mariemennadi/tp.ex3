#pragma once
#include "Employe.h"

class Commercial : public Employe {
private:
    float ventesMensuelles;
    float salaireFixe;
    float tauxInteressement;

public:
    Commercial(std::string nom, int matricule, float indice,
        float salaireFixe = 1500, float taux = 0.05);
    void mettreAJourVentes(float nouvellesVentes);
    float calculerSalaire() const override;
    void afficher() const override;
};



