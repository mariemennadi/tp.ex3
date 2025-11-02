#include "Responsable.h"

Responsable::Responsable(std::string nom, int matricule, float indice)
    : Employe(nom, matricule, indice) {
}

void Responsable::ajouterSubordonne(Employe* employe) {
    subordonnes.push_back(employe);
}

void Responsable::afficherSubordonnesDirects() const {
    std::cout << "Subordonnes directs de " << nom << ":" << std::endl;
    for (const auto& sub : subordonnes) {
        sub->afficher();
    }
}

void Responsable::afficherTousSubordonnes() const {
    std::cout << "Tous les subordonnes de " << nom << ":" << std::endl;
    for (const auto& sub : subordonnes) {
        sub->afficher();
        Responsable* resp = dynamic_cast<Responsable*>(sub);
        if (resp) {
            resp->afficherTousSubordonnes();
        }
    }
}

void Responsable::afficher() const {
    Employe::afficher();
    std::cout << "  (Responsable de " << subordonnes.size() << " subordonne(s))" << std::endl;
}