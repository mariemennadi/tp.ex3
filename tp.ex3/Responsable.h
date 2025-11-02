#pragma once
#include "Employe.h"
#include <vector>

class Responsable : public Employe {
private:
    std::vector<Employe*> subordonnes;

public:
    Responsable(std::string nom, int matricule, float indice);
    void ajouterSubordonne(Employe* employe);
    void afficherSubordonnesDirects() const;
    void afficherTousSubordonnes() const;
    void afficher() const override;
};
