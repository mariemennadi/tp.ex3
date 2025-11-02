#include <iostream>
#include "Employe.h"
#include "Responsable.h" 
#include "Commercial.h"
#include "Personnel.h"

int main() {
    Personnel entreprise;
    Employe* emp1 = new Employe("Dupont", 1001, 1.5);
    Employe* emp2 = new Employe("Martin", 1002, 1.8);
    Responsable* resp1 = new Responsable("Durand", 2001, 2.5);
    Commercial* com1 = new Commercial("Leroy", 3001, 1.2, 1800, 0.08);
    com1->mettreAJourVentes(50000);
    entreprise.ajouterEmploye(emp1);
    entreprise.ajouterEmploye(emp2);
    entreprise.ajouterEmploye(resp1);
    entreprise.ajouterEmploye(com1);
    resp1->ajouterSubordonne(emp1);
    resp1->ajouterSubordonne(com1);
    entreprise.afficherTous();
    resp1->afficherSubordonnesDirects();
    std::cout << "Masse salariale totale: " << entreprise.calculerMasseSalariale() <<  std::endl;
    Employe::modifierValeurIndice(120);
    entreprise.afficherTous();
    std::cout << "Nouvelle masse salariale: " << entreprise.calculerMasseSalariale() <<  std::endl;

    return 0;
}
