/*************************************************************************
                           Catalogue  -  description
                             -------------------
    début                : 2026116 
    e-mail               : xavier.lacroix@insa-lyon.fr 
                           clementine.ghosn@insa-lyon.fr
                           ines.pinton@insa-lyon.fr
*************************************************************************/

//---------- Réalisation de la classe <Catalogue> (fichier Catalogue.cpp) ------------

//---------------------------------------------------------------- INCLUDE

//-------------------------------------------------------- Include système
#include <iostream>
using namespace std;

//------------------------------------------------------ Include personnel
#include "Catalogue.h"
#include "TrajetSimple.h"
#include "TrajetCompose.h"
//------------------------------------------------------------- Constantes

//----------------------------------------------------------------- PUBLIC

//----------------------------------------------------- Méthodes publiques
// type Catalogue::Méthode ( liste des paramètres );
// Mode d'emploi :
//
// Contrat :
//
void Catalogue::Afficher()
{
    cout << endl;
    cout << "+================================================+" << endl;
    cout << "|               MON CATALOGUE                   |" << endl;
    cout << "+================================================+" << endl;

    if (nbTrajets == 0)
    {
        cout << endl;
        cout << "   Aucun trajet enregistré pour le moment." << endl;
    }

    else
    {
        for (int i = 0; i < nbTrajets; i++)
        {
            cout << endl;
            cout << "[" << i + 1 << "] ";

            trajets[i]->Afficher();

            cout << endl;
            cout << "--------------------------------------------------" << endl;
        }
    }

    cout << endl;
    cout << "+================================================+" << endl;
    cout << "| Nombre total de trajets : " << nbTrajets << endl;
    cout << "+================================================+" << endl;
}

void Catalogue::Ajouter_trajet() {
  string type;
  cout<< "Type de trajet à insérer :\n S : Trajet simple\n C : Trajet composé\n";
  cin>>type;

  if (type == "S") { // trajet simple
    string ville_A, ville_B, ligne_t;
    cout<<"Ville de départ : "; cin>>ville_A;
    cout<<"Ville d'arrivée : "; cin>>ville_B;
    cout<<"Ligne de transport : "; cin>>ligne_t;

    TrajetSimple* TS = new TrajetSimple(ville_A, ville_B, ligne_t);
    // TODO : agrandir le tableau si le catalogue a atteint sa capacité
    trajets[nbTrajets] = TS;
    nbTrajets++;
  }

  else if (type == "C"){ // trajet composé
    int nb_trajets;
    cout<<"Nombre de trajets dans le trajet composé : "; cin>>nb_trajets;

    //TrajetCompose TC = new TrajetCompose(???);
    if (nb_trajets > 1) {
      // TrajetSimple* TC = new TrajetCompose();
      for (int i = 0; i < nb_trajets; i++){
        string ville_A, ville_B, ligne_t;
        cout<<"Ville de départ : "; cin>>ville_A;
        cout<<"Ville d'arrivée : "; cin>>ville_B;
        cout<<"Ligne de transport : "; cin>>ligne_t;
        TrajetSimple* TS = new TrajetSimple(ville_A, ville_B, ligne_t);
        
        // TODO : ajouter les étapes au trajet composé, puis l'insérer au catalogue.
        
      }
    // trajets[nbTrajets] = TC;
    nbTrajets++;
    }
    else {
      cout<<"Nombre de trajets pas suffisant (doit être supérieur à 1 sinon Trajet Simple).\n";
      return;
    }
  }
  else{ // mauvaise entrée
    cout<<"Veuillez insérer un type de trajet valide.";
    return;
  }
  cout<<"Votre nouveau trajet a bient été ajouté au Catalogue.";
}

void Catalogue::Supprimer_trajet(){
  // TODO : sélectionner le trajet, le retirer du tableau et libérer sa mémoire.
}

void Catalogue::Rechercher_trajet(){
  string ville_A, ville_B;
  cout<<"Ville de départ : "; cin>>ville_A;
  cout<<"Ville d'arrivée : "; cin>>ville_B;
  //liste_trajets.Rechercher_trajet(ville_A, ville_B);
  // TODO : rechercher et afficher les trajets reliant ces deux villes.

}
//------------------------------------------------- Surcharge d'opérateurs

//-------------------------------------------- Constructeurs - destructeur
Catalogue::Catalogue()
{
#ifdef MAP
    cout << "Appel au constructeur de <Catalogue>" << endl;
#endif

    nbTrajets = 0;
    capacite = 10;
    trajets = new Trajet*[capacite];
}

Catalogue::Catalogue ( const Catalogue & unCatalogue )
// Algorithme :
//
{
#ifdef MAP
    cout << "Appel au constructeur de copie de <Catalogue>" << endl;
#endif
    // TODO : initialiser les attributs et copier les trajets sans partager leur mémoire
} //----- Fin de Catalogue (constructeur de copie)

Catalogue::~Catalogue ( )
// Algorithme :
//
{
#ifdef MAP
    cout << "Appel au destructeur de <Catalogue>" << endl;
#endif
    // TODO : libérer chaque trajet possédé, puis le tableau trajets
} //----- Fin de ~Catalogue
//------------------------------------------------------------------ PRIVE

//----------------------------------------------------- Méthodes protégées
