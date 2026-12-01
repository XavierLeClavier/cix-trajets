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
#include "Maillon.h"
#include "ListeChainee.h"
//------------------------------------------------------------- Constantes
// fonction qui vide le reste de la ligne (après un nombre)
void viderFinDeLigne()
{
  char caractere;
  while (cin.get(caractere) && caractere != '\n')
  {
  }
}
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

  if (trajets->Taille() == 0)
  {
    cout << endl;
    cout << "   Aucun trajet enregistré pour le moment." << endl;
  }

  // les fonctions GetHead, GetTrajet et GetNext ci-dessous servent à avoir accès à
  //  des attributs protégés sans enlever l'encapsulation
  else
  {
    Maillon *maillon_courant = trajets->GetHead();
    int position = 1;
    while (maillon_courant != nullptr)
    {
      cout << endl;
      cout << "[" << position << "] ";

      const Trajet *trajet_courant = maillon_courant->GetTrajet();
      trajet_courant->Afficher();

      cout << endl;
      cout << "--------------------------------------------------" << endl;
      maillon_courant = maillon_courant->GetNext();
      position++;
    }
  }

  cout << endl;
  cout << "+================================================+" << endl;
  cout << "| Nombre total de trajets : " << trajets->Taille() << endl;
  cout << "+================================================+" << endl;
}

void Catalogue::Ajouter_trajet()
{
  string type;
  cout << "Type de trajet à insérer :\r\n S : Trajet simple\r\n C : Trajet composé\r\n";
  getline(cin, type);

  if (type == "S")
  { // trajet simple
    string ville_A, ville_B, ligne_t;
    cout << "Ville de départ : ";
    getline(cin, ville_A);
    cout << "Ville d'arrivée : ";
    getline(cin, ville_B);
    cout << "Ligne de transport : ";
    getline(cin, ligne_t);

    TrajetSimple *TS = new TrajetSimple(ville_A, ville_B, ligne_t);
    trajets->Ajouter(*TS);
    cout << "Trajet ajouté \r\n";
  }

  else if (type == "C")
  { // trajet composé
    int nb_morceaux;
    cout << "Nombre de trajets dans le trajet composé : ";
    if (!(cin >> nb_morceaux))
    {
      cin.clear();
      viderFinDeLigne();
      cerr << "Nombre invalide.\r\n";
      return;
    }
    viderFinDeLigne();

    // TrajetCompose TC;
    if (nb_morceaux > 1)
    {
      TrajetCompose *TC = new TrajetCompose();
      for (int i = 1; i <= nb_morceaux; i++)
      {
        string ville_A, ville_B, ligne_t;
        if (i == 1)
        {
          cout << "             " << i << "er trajet \r\n";
        }
        else
        {
          cout << "             " << i << "ème trajet \r\n";
        }
        cout << "Ville de départ : ";
        getline(cin, ville_A);
        cout << "Ville d'arrivée : ";
        getline(cin, ville_B);
        cout << "Ligne de transport : ";
        getline(cin, ligne_t);
        TrajetSimple TS(ville_A, ville_B, ligne_t);
        if (!TC->Ajouter_trajet(TS))
        {
          cerr << "Attention : le trajet composé n'est pas continu." << endl;
        }
      }
      trajets->Ajouter(*TC);
    }
    else
    {
      cout << "Nombre de trajets pas suffisant (doit être supérieur à 1 sinon Trajet Simple).\r\n";
      return;
    }
  }
  else
  { // mauvaise entrée
    cout << "Veuillez insérer un type de trajet valide.\r\n";
    return;
  }
  cout << "Votre nouveau trajet a bient été ajouté au Catalogue.\r\n";
}

void Catalogue::Supprimer_trajet()
{
  const int nombreTrajets = trajets->Taille();
  if (nombreTrajets == 0)
  {
    cout << "Le catalogue est vide.\r\n";
    return;
  }

  this->Afficher();
  int indice_supp;
  cout << "Entrez l'indice du trajet à supprimer parmis la liste ci-dessus : ";
  if (!(cin >> indice_supp))
  {
    cin.clear();
    viderFinDeLigne();
    cerr << "Indice invalide\r\n";
    return;
  }
  viderFinDeLigne();

  if (indice_supp < 1 || indice_supp > nombreTrajets)
  {
    cout << "Indice invalide\r\n";
    return;
  }

  Maillon *maillon_courant = trajets->GetHead();
  for (int position = 1; position < indice_supp; position++)
  {
    maillon_courant = maillon_courant->GetNext();
  }

  const Trajet *trajet_supprime = maillon_courant->GetTrajet();
  if (!trajets->Supprimer(maillon_courant->GetId()))
  {
    cerr << "Impossible de supprimer le trajet sélectionné\r\n";
    return;
  }
  delete trajet_supprime;
}

void Catalogue::Rechercher_trajet()
{
  int nb_trajets_corrects = 0;
  string ville_A, ville_B;
  cout << "Ville de départ : ";
  getline(cin, ville_A);
  cout << "Ville d'arrivée : ";
  getline(cin, ville_B);
  Maillon *maillon_courant = trajets->GetHead();
  cout << "     Trajets correspondants à la recherche :" << endl;
  cout << "---------------------------------------------------" << endl;
  while (maillon_courant != nullptr)
  {
    const Trajet *trajet_courant = maillon_courant->GetTrajet();
    if (trajet_courant->GetVilleA() == ville_A &&
        trajet_courant->GetVilleB() == ville_B)
    {
      trajet_courant->Afficher();
      nb_trajets_corrects++;
    }
    maillon_courant = maillon_courant->GetNext();
  }
  cout << "Nombre total de trajets : " << nb_trajets_corrects << endl;
  cout << "---------------------------------------------------" << endl;
}

//------------------------------------------------- Surcharge d'opérateurs

//-------------------------------------------- Constructeurs - destructeur
Catalogue::Catalogue()
{
#ifdef MAP
  cout << "Appel au constructeur de <Catalogue>" << endl;
#endif

  trajets = new ListeChainee;
}

Catalogue::~Catalogue()
// Algorithme :
//
{
#ifdef MAP
  cout << "Appel au destructeur de <Catalogue>" << endl;
#endif
  Maillon *maillon_courant = trajets->GetHead();
  while (maillon_courant != nullptr)
  {
    delete maillon_courant->GetTrajet();
    maillon_courant = maillon_courant->GetNext();
  }
  delete trajets;
} //----- Fin de ~Catalogue
//------------------------------------------------------------------ PRIVE

//----------------------------------------------------- Méthodes protégées
