#pragma once
#include <iostream>
#include <string>

    class Employe {
    protected:
        std::string nom;
        int matricule;
        float indiceSalarial;
        static float valeurIndice;

    public:
        Employe(std::string nom, int matricule, float indice);
        virtual ~Employe() = default;

        static void modifierValeurIndice(float nouvelleValeur);
        virtual float calculerSalaire() const;
        virtual void afficher() const;
        bool memeMatricule(int autreMatricule) const;
    };


