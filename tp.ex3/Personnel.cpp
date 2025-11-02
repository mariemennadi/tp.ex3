#include "Personnel.h"

Personnel::~Personnel() {
    for (auto employe : employes) {
        delete employe;
    }
}

void Personnel::ajouterEmploye(Employe* employe) {
    employes.push_back(employe);
}

Employe* Personnel::trouverEmploye(int matricule) {
    for (auto employe : employes) {
        if (employe->memeMatricule(matricule)) {
            return employe;
        }
    }
    return nullptr;
}

float Personnel::calculerMasseSalariale() const {
    float total = 0;
    for (const auto& employe : employes) {
        total += employe->calculerSalaire();
    }
    return total;
}

void Personnel::afficherTous() const {
    for (const auto& employe : employes) {
        employe->afficher();
    }
}