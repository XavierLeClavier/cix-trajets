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

// garde un trajet et le chemin qui le précède pendant la recherche
struct EtapeRecherche
{
  const Trajet *trajet;
  const EtapeRecherche *precedente;
};

// vérifie si une ville apparaît déjà dans le chemin
bool villeDejaVisitee(const EtapeRecherche *chemin, const string &villeDepart,
                      const string &ville)
{
  // empêche de revenir à la ville de départ
  if (ville == villeDepart)
  {
    return true;
  }

  // vérifie les villes d'arrivée des trajets déjà choisis
  while (chemin != nullptr)
  {
    if (chemin->trajet->GetVilleB() == ville)
    {
      return true;
    }
    chemin = chemin->precedente;
  }
  return false;
}

// affiche les étapes dans l'ordre du départ vers l'arrivée
void afficherChemin(const EtapeRecherche *chemin, int numero)
{
  if (chemin != nullptr)
  {
    afficherChemin(chemin->precedente, numero - 1);
    cout << "Trajet " << numero << " :" << endl;
    chemin->trajet->Afficher();
  }
}

void chercherParcours(const ListeChainee &catalogue, const string &villeCourante,
                      const string &villeDepart, const string &villeArrivee,
                      int maxTrajets, int nbTrajets, const EtapeRecherche *chemin,
                      int &nbPropositions)
{
  /*
  Mode d'emploi :
    &catalogue : contient les trajets à tester
    &villeCourante : ville depuis laquelle la recherche continue
    &villeDepart : ville de départ, qui ne peut pas être revisitée
    &villeArrivee : destination recherchée
    maxTrajets : nombre maximal de trajets à utiliser
    nbTrajets : nombre de trajets déjà utilisés dans le chemin
    *chemin : étapes déjà choisies avant la ville courante
    &nbPropositions : compteur des chemins trouvés, mis à jour pendant la recherche
    
  Contrat :
    explore récursivement les trajets du catalogue en profondeur depuis la ville courante
    chaque trajet possible est ajouté temporairement au chemin avant de continuer
    la recherche s'arrête à la destination ou quand le nombre maximal de trajets est atteint
    les villes déjà visitées sont ignorées et chaque chemin complet trouvé est affiché
  */

  // affiche le chemin complet quand la destination est atteinte
  if (villeCourante == villeArrivee)
  {
    if (nbTrajets > 0)
    {
      ++nbPropositions;
      cout << "\nProposition " << nbPropositions << " :" << endl;
      afficherChemin(chemin, nbTrajets);
    }
    return;
  }

  // arrête la recherche quand la limite est atteinte
  if (nbTrajets >= maxTrajets)
  {
    return;
  }

  // essaie chaque trajet du catalogue depuis la ville courante
  Maillon *maillonCourant = catalogue.GetHead();
  while (maillonCourant != nullptr)
  {
    const Trajet *trajetCourant = maillonCourant->GetTrajet();
    // garde les trajets qui partent d'ici sans revisiter une ville
    if (trajetCourant->GetVilleA() == villeCourante &&
        !villeDejaVisitee(chemin, villeDepart, trajetCourant->GetVilleB()))
    {
      // ajoute temporairement le trajet puis poursuit depuis son arrivée
      const EtapeRecherche etapeCourante = {trajetCourant, chemin};
      chercherParcours(catalogue, trajetCourant->GetVilleB(), villeDepart,
                       villeArrivee, maxTrajets, nbTrajets + 1,
                       &etapeCourante, nbPropositions);
    }
    maillonCourant = maillonCourant->GetNext();
  }
}

// lit la recherche et lance le parcours limité du catalogue
void Catalogue::Rechercher_trajet(int maxTrajets)
{
  // refuse une limite qui ne permet aucun trajet
  if (maxTrajets < 1)
  {
    cerr << "Le nombre maximal de trajets doit être supérieur à zéro.\r\n";
    return;
  }

  // récupère les deux villes demandées
  string ville_A, ville_B;
  cout << "Ville de départ : ";
  getline(cin, ville_A);
  cout << "Ville d'arrivée : ";
  getline(cin, ville_B);

  int nbPropositions = 0;

  // démarre avec un chemin vide depuis la ville de départ
  cout << "     Trajets correspondants à la recherche :" << endl;
  cout << "---------------------------------------------------" << endl;
  chercherParcours(*trajets, ville_A, ville_A, ville_B, maxTrajets, 0,
                   nullptr, nbPropositions);

  // signale l'absence de proposition
  if (nbPropositions == 0)
  {
    cout << "Aucun trajet correspondant à la recherche." << endl;
  }
  cout << "Nombre total de propositions : " << nbPropositions << endl;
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
