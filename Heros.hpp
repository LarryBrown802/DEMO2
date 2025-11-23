#ifndef HEROS_HPP
#define HEROS_HPP

#include "Creature.hpp"
#include <string>

class Heros : public Creature {
private:
    std::string nom;

public:
    // Constructeurs
    Heros();
    Heros(std::string nom, int pv, int pa);

    // Getter
    std::string getNom() const;

    // Redéfinition de la méthode affiche
    void affiche() const;
};

#endif // HEROS_HPP