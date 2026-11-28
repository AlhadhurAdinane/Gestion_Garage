#include "polymorph.hpp"
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
#include <utility>


using namespace std;



Vehicule::Vehicule(int prix):m_prix(prix){}

void Vehicule::affiche() const
//J'en profite pour modifier un peu les fonctions d'affichage
{
    cout << "Ceci est un vehicule coutant " << m_prix << " euros." << endl;
}

Vehicule::~Vehicule() {} //Même si le destructeur ne fait rien, on doit le mettre !{}

/// Voiture
Voiture::Voiture(int prix, int portes):Vehicule(prix), m_portes(portes) {}

void Voiture::affiche() const
{
    cout << "Ceci est une voiture avec " << m_portes << " portes et coutant " << m_prix << " euros." << endl;
}

Voiture::~Voiture(){}

/// Moto
Moto::Moto(int prix, double vitesseMax):Vehicule(prix), m_vitesse(vitesseMax){}

void Moto::affiche() const
{
    cout << "Ceci est une moto allant a " << m_vitesse << " km/h et coutant " << m_prix << " euros." << endl;
}

Moto::~Moto(){}
// Camion
Camion::Camion(int prix,int ann_f, double poids): Vehicule(prix),ann_f(ann_f),poids(poids){}
void Camion::affiche() const
{
    cout << "Ceci est un Camion fabrique en " << ann_f <<  " et supportant un poids de " << poids << " tonnes  " << endl;
}

Camion:: ~Camion(){}



