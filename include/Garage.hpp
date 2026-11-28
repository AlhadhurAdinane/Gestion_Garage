
#ifndef GARAGE_H
#define GARAGE_H

#include <vector>
#include "polymorph.hpp"

class Garage
{
private:
    std::vector<Vehicule*> listeVehicules;

public:
    // Ajouter un véhicule
    void ajouterVehicule(Vehicule* v);

    // Supprimer un véhicule
    void supprimerVehicule(Vehicule* v);

    // Afficher les informations de tous les véhicules
    void afficherVehicules() const;
};

#endif