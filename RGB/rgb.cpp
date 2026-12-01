#include <iostream>
#include <iomanip>
#include <stdio.h>

using namespace std;


struct Srgb {
    unsigned char r;
    unsigned char g;
    unsigned char b;
};

union UColor {
    unsigned int val;
    struct Srgb components;
    unsigned char tabCol[3];
};

#include <iostream>
#include <iomanip>

using namespace std;


int main()
{
    UColor couleur;
    couleur.val = 0; // Initialise les 4 octets à 0 pour éviter des valeurs résiduelles

    int choix = 0;
    cout << "=== Codage de couleur RGB ===" << endl;
    cout << "1. Saisir les 3 composantes (R, G, B) en hexadecimal" << endl;
    cout << "2. Saisir la valeur entiere unique en hexadecimal" << endl;
    cout << "Votre choix : ";
    cin >> choix;

    // Active le mode hexadécimal pour les saisies et affichages
    cout << hex << uppercase;
    cin >> hex;

    if (choix == 1)
    {
        unsigned int tempR, tempG, tempB;
        cout << "Entrez R (00 - FF) : ";
        cin >> tempR;
        cout << "Entrez G (00 - FF) : ";
        cin >> tempG;
        cout << "Entrez B (00 - FF) : ";
        cin >> tempB;

        couleur.components.r = static_cast<unsigned char>(tempR);
        couleur.components.g = static_cast<unsigned char>(tempG);
        couleur.components.b = static_cast<unsigned char>(tempB);
    }
    else if (choix == 2)
    {
        cout << "Entrez la valeur unique (ex: FF8040 pour B=FF, G=80, R=40) : ";
        cin >> couleur.val;
    }
    else
    {
        cout << "Choix invalide." << endl;
        return 1;
    }

    // Affichage via les 3 membres de l'union
    cout << "\n--- Affichage via les 3 membres de l'union ---" << endl;

    // 1. Membre val (unsigned int)
    cout << "1. Valeur unique (val) : 0x"
        << setfill('0') << setw(6) << couleur.val << endl;

    // 2. Membre components (struct Srgb)
    cout << "2. Structure (components) -> "
        << "R: 0x" << setw(2) << static_cast<int>(couleur.components.r) << ", "
        << "G: 0x" << setw(2) << static_cast<int>(couleur.components.g) << ", "
        << "B: 0x" << setw(2) << static_cast<int>(couleur.components.b) << endl;

    // 3. Membre tabCol (tableau de 3 octets)
    cout << "3. Tableau (tabCol) -> "
        << "[0]: 0x" << setw(2) << static_cast<int>(couleur.tabCol[0]) << ", "
        << "[1]: 0x" << setw(2) << static_cast<int>(couleur.tabCol[1]) << ", "
        << "[2]: 0x" << setw(2) << static_cast<int>(couleur.tabCol[2]) << endl;

    return 0;
}

