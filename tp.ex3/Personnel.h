#include "Employe.h"
#include "Responsable.h"
#include "Commercial.h"
#include <vector>

class Personnel {
private:
    std::vector<Employe*> employes;

public:
    ~Personnel();
    void ajouterEmploye(Employe* employe);
    Employe* trouverEmploye(int matricule);
    float calculerMasseSalariale() const;
    void afficherTous() const;
};