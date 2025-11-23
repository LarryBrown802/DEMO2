#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Heros.hpp"
#include "Creature.hpp"

using namespace std;

int main() {
    // Initialisation du générateur de nombres aléatoires
    srand(time(0));

    cout << "=== 🛡️⚔️ CESI & Dragons ⚔️🛡️ ===" << endl << endl;

    // Création du héros (selon le diagramme de séquence)
    Heros heros("Hrun", 10, 10);
    
    // Création de la créature
    Creature creature(10, 10, 5);

    cout << "=== Présentation des combattants ===" << endl;
    heros.affiche();
    cout << endl;
    creature.affiche();
    cout << endl << endl;

    cout << "=== ⚔️ LE COMBAT COMMENCE ! ⚔️ ===" << endl << endl;

    int tour = 1;

    // Combat jusqu'à ce qu'un des deux meure
    while (heros.estVivant() && creature.estVivant()) {
        cout << "--- Tour " << tour << " ---" << endl;

        // Le héros attaque la créature
        int degatsHeros = heros.attaque();
        cout << heros.getNom() << " attaque et inflige " << degatsHeros << " points de dégâts !" << endl;
        creature.subitDegat(degatsHeros);
        creature.affiche();
        cout << endl;

        // Vérifier si la créature est morte
        if (!creature.estVivant()) {
            cout << endl << "💀 La créature est vaincue !" << endl;
            cout << "🎉 " << heros.getNom() << " remporte la victoire !" << endl;
            break;
        }

        // La créature attaque le héros
        int degatsCreature = creature.attaque();
        cout << "La créature contre-attaque et inflige " << degatsCreature << " points de dégâts !" << endl;
        heros.subitDegat(degatsCreature);
        heros.affiche();
        cout << endl << endl;

        // Vérifier si le héros est mort
        if (!heros.estVivant()) {
            cout << "💀 " << heros.getNom() << " est vaincu..." << endl;
            cout << "😈 La créature remporte la victoire !" << endl;
            break;
        }

        tour++;
    }

    cout << endl << "=== FIN DU COMBAT ===" << endl;
    cout << "Résultat après " << tour << " tour(s) :" << endl;
    heros.affiche();
    cout << endl;
    creature.affiche();
    cout << endl;

    return 0;
}