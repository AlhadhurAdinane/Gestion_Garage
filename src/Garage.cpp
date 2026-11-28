#include "Garage.hpp"
#include <iostream>
#include <algorithm>

#include "polymorph.hpp"



void Garage::ajouterVehicule(Vehicule* v)
{
    if (v != nullptr)
    {
        listeVehicules.push_back(v);
    }
}

void Garage::supprimerVehicule(Vehicule* v)
{
    auto it = std::find(listeVehicules.begin(),
                        listeVehicules.end(), v);

    if (it != listeVehicules.end())
    {
        listeVehicules.erase(it);
    }
}

void Garage::afficherVehicules() const
{
    for (const Vehicule* v : listeVehicules)
    {
        if (v != nullptr)
        {
            v->affiche();
        }
    }
}
