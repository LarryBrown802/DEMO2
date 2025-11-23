#include "Creature.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

// Constructeur par défaut
Creature::Creature() {
    pv = 10;
    pa = 5;
    niveau = 1;
}

// Constructeur avec paramètres
Creature::Creature(int pv, int pa, int niveau) {
    this->pv = pv;
    this->pa = pa;
    this->niveau = niveau;
}

// Getters
int Creature::getPv() const {
    return pv;
}

int Creature::getPa() const {
    return pa;
}

int Creature::getNiveau() const {
    return niveau;
}

// Affiche les informations de la créature
void Creature::affiche() const {
    cout << "Creature [Niveau: " << niveau 
         << ", PV: " << pv 
         << ", PA: " << pa << "]";
}

// Attaque : retourne les points de dégâts infligés (avec aléatoire)
int Creature::attaque() {
    // Dégâts aléatoires entre pa/2 et pa
    int degats = (rand() % (pa / 2 + 1)) + (pa / 2);
    return degats;
}

// Subit des dégâts
void Creature::subitDegat(int degat) {
    pv -= degat;
    if (pv < 0) {
        pv = 0;
    }
}

// Vérifie si la créature est encore vivante
bool Creature::estVivant() const {
    return pv > 0;
}