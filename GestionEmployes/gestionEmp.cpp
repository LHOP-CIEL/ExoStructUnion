#include <iostream>
#include <iomanip>
using namespace std;

struct date {
    int jour;
    int mois;
    int annee;
};


 struct Employe{
    string nom;
    string prenom;
    date date_embauche;
    date date_prise_fonction;
};

 void inisitalisationEmploye(Employe& emp)
 {
     cout << "Nom :";
     cin >> emp.nom;

     cout << endl << "prenom :";
     cin >> emp.prenom;

     cout << endl << "Date d'embauche :";
     cin >> emp.date_embauche.jour >> emp.date_embauche.mois >> emp.date_embauche.annee;

     cout << endl << "date de prise de fonction :";
     cin >> emp.date_prise_fonction.jour >> emp.date_prise_fonction.mois >> emp.date_prise_fonction.annee;

 }

 void afficherEmploye(const Employe& emp) 
 {

     cout << "\n--- Informations de l'employe ---" << endl;
     cout << "Nom                     : " << emp.nom << endl;
     cout << "Prenom                  : " << emp.prenom << endl;
     cout << "Date d'embauche         : " << emp.date_embauche.jour << "/" << emp.date_embauche.mois << "/" << emp.date_embauche.annee << endl;
     cout << "Date de prise de poste  : " << emp.date_prise_fonction.jour << "/" << emp.date_prise_fonction.mois << "/" << emp.date_prise_fonction.annee << endl;
 }

void main()
{
	cout << "le nom du programme est : gestionEmp \n";
    
    Employe umEmploye;



    inisitalisationEmploye(umEmploye);
    afficherEmploye(umEmploye);
}


