#include "Employe.h"

float Employe::valeurIndice = 100;

Employe::Employe(std::string nom, int matricule, float indice)
    : nom(nom), matricule(matricule), indiceSalarial(indice) {
}

void Employe::modifierValeurIndice(float nouvelleValeur) {
    valeurIndice = nouvelleValeur;
}

float Employe::calculerSalaire() const {
    return indiceSalarial * valeurIndice;
}

void Employe::afficher() const {
    std::cout << "Matricule: " << matricule
        << ", Nom: " << nom
        << ", Indice: " << indiceSalarial
        << ", Salaire: " << calculerSalaire() <<  std::endl;
}

bool Employe::memeMatricule(int autreMatricule) const {
    return matricule == autreMatricule;
}
