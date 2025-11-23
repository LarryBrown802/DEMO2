#include "Heros.hpp"
#include <iostream>

using namespace std;

// Constructeur par défaut
Heros::Heros() : Creature() {
    nom = "Héros sans nom";
}

// Constructeur avec paramètres
Heros::Heros(string nom, int pv, int pa) : Creature(pv, pa, 1) {
    this->nom = nom;
}

// Getter
string Heros::getNom() const {
    return nom;
}

// Affiche les informations du héros
void Heros::affiche() const {
    cout << "Heros [Nom: " << nom 
         << ", PV: " << pv 
         << ", PA: " << pa << "]";
}