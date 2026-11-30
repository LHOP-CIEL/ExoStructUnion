#include <iostream>
#include <iomanip>

using namespace std;

enum EEtat {vide, palette, rouleau};

struct Spallette {
	int	poids;
	char reference[20];
};

struct Srouleau {
	float longueur;
	int numero;
};

typedef union UContenu {
    Spallette PaletteCasier;
    Srouleau RouleauCasier;
};

//Pour comparaison de taille
struct Scontenu {
    Spallette PaletteCasier;
    Srouleau RouleauCasier;
};
typedef struct SCasier {
    int px;
    int py;
    EEtat etat;
    UContenu contenu;
};
void main()
{
	cout << "le programme est : transgerbeurcpp";
    Srouleau rol = { 10.5,552 };
    Spallette pal;
    pal.poids = 101.2;
    strcpy_s(pal.reference, "ref1");

    EEtat etatC1 = EEtat::vide;

    UContenu cont = { pal };
    cont.RouleauCasier = rol;

    SCasier c1;
    c1.contenu = cont;
    c1.etat = rouleau;
    c1.px = 2;
    c1.py = 3;

    c1.contenu.RouleauCasier.numero = 322;

    SCasier c2 = { 2,3,palette, {20.5,"ref2"} };
    SCasier tabCasier[9];
    tabCasier[0] = c1;

 
 
}

