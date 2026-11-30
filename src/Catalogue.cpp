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
#include <typeinfo>

//------------------------------------------------------ Include personnel
#include "Catalogue.h"
#include "TrajetSimple.h"
#include "TrajetCompose.h"
#include "Maillon.h"
#include "ListeChainee.h"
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

  // les fonctions GetHead, GetTrajet et GetNext ci-dessous servent à avoir accès à
  //  des attributs protégés sans enlever l'encapsulation
  else
  {
    Maillon *maillon_courant = trajets->GetHead();
    for (int i = 1; i <= nbTrajets; i++)
    {
      cout << endl;
      cout << "[" << i << "] ";

      const Trajet *trajet_courant = maillon_courant->GetTrajet();
      trajet_courant->Afficher();

      cout << endl;
      cout << "--------------------------------------------------" << endl;
      maillon_courant = maillon_courant->GetNext();
    }
  }

  cout << endl;
  cout << "+================================================+" << endl;
  cout << "| Nombre total de trajets : " << nbTrajets << endl;
  cout << "+================================================+" << endl;
  cout<< "\n";

}

void Catalogue::Ajouter_trajet()
{
  string type;
  cout << "Type de trajet à insérer :\n S : Trajet simple\n C : Trajet composé\n";
  cin >> type;

  if (type == "S")
  { // trajet simple
    string ville_A, ville_B, ligne_t;
    cout << "Ville de départ : ";
    cin >> ville_A;
    cout << "Ville d'arrivée : ";
    cin >> ville_B;
    cout << "Ligne de transport : ";
    cin >> ligne_t;

    TrajetSimple *TS = new TrajetSimple(ville_A, ville_B, ligne_t);
    trajets->Ajouter(*TS); // on déréférence le pointeur car c'est ce que le constructeur attend
    nbTrajets++;
  }

  else if (type == "C")
  { // trajet composé
    int nb_morceaux;
    cout << "Nombre de trajets dans le trajet composé : ";
    cin >> nb_morceaux;

    // TrajetCompose TC;
    if (nb_morceaux > 1)
    {
      TrajetCompose *TC = new TrajetCompose();
      for (int i = 1; i <= nb_morceaux; i++)
      {
        string ville_A, ville_B, ligne_t;
        if (i == 1)
        {
          cout << "             " << i << "er trajet \n";
        }
        else
        {
          cout << "             " << i << "ème trajet \n";
        }
        cout << "Ville de départ : ";
        cin >> ville_A;
        cout << "Ville d'arrivée : ";
        cin >> ville_B;
        cout << "Ligne de transport : ";
        cin >> ligne_t;
        TrajetSimple *TS = new TrajetSimple(ville_A, ville_B, ligne_t);
        TC->Ajouter_trajet(*TS);
      }
      trajets->Ajouter(*TC);
      nbTrajets++;
    }
    else
    {
      cout<<"\n";
      cout << "Nombre de trajets pas suffisant (doit être supérieur à 1 sinon Trajet Simple).\n";
      cout<<"\n";
      return;
    }
  }
  else
  { // mauvaise entrée
    cout<<"\n";
    cout << "Veuillez insérer un type de trajet valide.\n";
    cout<<"\n";
    return;
  }
  cout<<"\n";
  cout<<"Votre nouveau trajet a bient été ajouté au Catalogue.\n";
  cout<<"\n";
}

void Catalogue::Supprimer_trajet()
{
  if (nbTrajets == 0)
  {
    cout << "Le catalogue est vide.\n";
    return;
  }
  else
  {
    this->Afficher();
    int indice_supp;
    cout<<"\n";
    cout << "Entrez l'indice du trajet à supprimer parmis la liste ci-dessus : ";
    cin >> indice_supp;
    cout<< "\n";
    if (indice_supp > nbTrajets)
    {
      cout << "Indice invalide\n";
      return;
    }
    else
    {
      // on libère la mémoire du Maillon, qui va elle même libérer la mémoire de Trajet par son destructeur
      trajets->Supprimer(indice_supp);

      // on décale les numéros des indices pour qu'il n'y ait pas de trou
      Maillon *maillon_courant = trajets->GetHead();
      if (indice_supp != nbTrajets)
      {
        while (maillon_courant->GetId() < indice_supp)
        {
          maillon_courant = maillon_courant->GetNext();
        }
        while (maillon_courant != nullptr)
        {
          maillon_courant->ChangeId(indice_supp);
          indice_supp++;
          maillon_courant = maillon_courant->GetNext();
        }
      }
      nbTrajets--;
    }
  }
}

void Catalogue::Rechercher_trajet()
{
  int nb_trajets_corrects = 0;
  string ville_A, ville_B;
  cout << "Ville de départ : ";
  cin >> ville_A;
  cout << "Ville d'arrivée : ";
  cin >> ville_B;
  //  TODO : rechercher et afficher les trajets reliant ces deux villes.
  Maillon *maillon_courant = trajets->GetHead();
  const Trajet *trajet_courant = nullptr;
  string ville_dep;
  string ville_arr;
  cout<<"\n";
  cout<<"     Trajets correspondants à la recherche :" << endl;
  cout<< "---------------------------------------------------" <<endl;
  cout<<"\n";
  for (int i = 1; i <= nbTrajets; i++)
  {
    trajet_courant = maillon_courant->GetTrajet();
    if (typeid(*trajet_courant) == typeid(TrajetSimple))
    {
      const TrajetSimple *ts_courant = dynamic_cast<const TrajetSimple *>(trajet_courant);
      // nécessité de changer le type du pointeur pour pouvoir utiliser GetVilleA qui est une classe de TrajetSimple
      if (ts_courant != nullptr)
      {
        ville_dep = ts_courant->GetVilleA();
        ville_arr = ts_courant->GetVilleB();
      }
    }
    else if (typeid(*trajet_courant) == typeid(TrajetCompose))
    {
      const TrajetCompose *tc_courant = dynamic_cast<const TrajetCompose *>(trajet_courant);
      ville_dep = tc_courant->GetVilleDep();
      ville_arr = tc_courant->GetVilleArr();
    }

    
    if((ville_dep == ville_A) and (ville_arr == ville_B))
    {
      trajet_courant->Afficher();
      nb_trajets_corrects++;
    }
    maillon_courant = maillon_courant->GetNext();
    cout<<"\n";
  }
  cout<<"\n";
  cout<<"Nombre total de trajets : " << nb_trajets_corrects << endl;
  cout<< "---------------------------------------------------" <<endl;
}


//------------------------------------------------- Surcharge d'opérateurs

//-------------------------------------------- Constructeurs - destructeur
Catalogue::Catalogue()
{
#ifdef MAP
  cout << "Appel au constructeur de <Catalogue>" << endl;
#endif

  nbTrajets = 0;
  trajets = new ListeChainee;
}

Catalogue::Catalogue(const Catalogue &unCatalogue)
// Algorithme :
//
{
#ifdef MAP
  cout << "Appel au constructeur de copie de <Catalogue>" << endl;
#endif
  // TODO : initialiser les attributs et copier les trajets sans partager leur mémoire
} //----- Fin de Catalogue (constructeur de copie)

Catalogue::~Catalogue()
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
