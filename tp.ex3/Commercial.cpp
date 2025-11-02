#include "Commercial.h"

Commercial::Commercial(std::string nom, int matricule, float indice,
    float salaireFixe, float taux)
    : Employe(nom, matricule, indice),
    ventesMensuelles(0),
    salaireFixe(salaireFixe),
    tauxInteressement(taux) {
}

void Commercial::mettreAJourVentes(float nouvellesVentes) {
    ventesMensuelles = nouvellesVentes;
}

float Commercial::calculerSalaire() const {
    return salaireFixe + (ventesMensuelles * tauxInteressement);
}

void Commercial::afficher() const {
    std::cout << "Matricule: " << matricule
        << ", Nom: " << nom
        << ", Ventes: " << ventesMensuelles 
        << ", Salaire: " << calculerSalaire() << std::endl;
}