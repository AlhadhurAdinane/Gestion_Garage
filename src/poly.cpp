#include<iostream>
#include<vector>

#include "polymorph.hpp"
#include "Garage.hpp"


using namespace std;

int main()
{
    vector<Vehicule*> listeVehicules;
    Garage garage;

    listeVehicules.push_back(new Voiture(15000, 5));
    listeVehicules.push_back(new Voiture(12000, 3));
    listeVehicules.push_back(new Moto(2000, 212.5)); 
    listeVehicules.push_back(new Camion(20000,2015, 200));  

    listeVehicules[1]->affiche();
    //On affiche les informations de la première voiture
    
    listeVehicules[2]->affiche();
    //Et celles de la moto
     listeVehicules[3]->affiche();

    // Pour la classe garage
    Voiture v1(120, 5);
    Voiture v2(180, 3);
    Moto m1(90, 600.0);
    Camion C1(30000,2012,300.5);

    garage.ajouterVehicule(&v1);
    garage.ajouterVehicule(&v2);
    garage.ajouterVehicule(&m1);
    garage.ajouterVehicule(&C1);

    std::cout << "Liste des vehicules du garage :" << std::endl;
    garage.afficherVehicules();

    garage.supprimerVehicule(&v2);

    std::cout << "\nApres suppression :" << std::endl;
    garage.afficherVehicules();
    
   
    for(size_t i = 0; i < listeVehicules.size(); ++i)
    {
        delete listeVehicules[i];  //On libère la i-ème case mémoire allouée
        listeVehicules[i] = 0;  //On met le pointeur à 0 pour éviter les soucis
    }


    return 0;
}