#ifndef CREATURE_HPP
#define CREATURE_HPP

class Creature {
protected:
    int pv;       // Points de vie
    int pa;       // Points d'attaque
    int niveau;   // Niveau de la créature

public:
    // Constructeurs
    Creature();
    Creature(int pv, int pa, int niveau);

    // Getters
    int getPv() const;
    int getPa() const;
    int getNiveau() const;

    // Méthodes de jeu
    void affiche() const;
    int attaque();
    void subitDegat(int degat);
    bool estVivant() const;
};
#endif // CREATURE_HPP
       //
       //
       //
       //

