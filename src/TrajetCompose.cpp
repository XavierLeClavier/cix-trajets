/*************************************************************************
                           TrajetCompose  -  description
                             -------------------
    début                : 20261123
    e-mail               : xavier.lacroix@insa-lyon.fr 
                           clementine.ghosn@insa-lyon.fr
                           ines.pinton@insa-lyon.fr
*************************************************************************/

//---------- Réalisation de la classe <TrajetCompose> (fichier TrajetCompose.cpp) ------------

//---------------------------------------------------------------- INCLUDE
#include <iostream>
using namespace std;
//------------------------------------------------------ Include personnel
#include "TrajetCompose.h"



//------------------------------------------------------------- Constantes

//----------------------------------------------------------------- PUBLIC

//----------------------------------------------------- Méthodes publiques
// type TrajetCompose::Méthode ( liste des paramètres );
// Mode d'emploi :
//
// Contrat :
//

// affiche les étapes du trajet composé dans leur ordre d'ajout
void TrajetCompose::Afficher() const
{
    cout << "TRAJET COMPOSE (" << villeA << " -> " << villeB << ")" << endl;

    int position = 1;
    Maillon *courant = morceaux.GetHead();
    while (courant != nullptr)
    {
        cout << "----- Etape " << position << " :  -----";
        courant->GetTrajet()->Afficher();
        courant = courant->GetNext();
        ++position;
    }
}

// ajoute une copie du trajet et retourne false si l'étape est discontinue
bool TrajetCompose::Ajouter_trajet(const TrajetSimple & trajet)
{
    Maillon *dernier = morceaux.GetLast();
    const bool coherent = dernier == nullptr || dernier->GetTrajet()->GetVilleB() == trajet.GetVilleA(); // on check si le dernier morceaux du TC à une ville B correspondant au ville A

    TrajetSimple *copie = new TrajetSimple(trajet);
    morceaux.Ajouter(*copie);

    if (dernier == nullptr)
    {
        villeA = morceaux.GetHead()->GetTrajet()->GetVilleA();
    }
    villeB = morceaux.GetLast()->GetTrajet()->GetVilleB();

    if (!coherent)
    {
        return false;
    }

    return true;
}

// supprime l'étape indiquée et, selon le mode, celles qui la précèdent ou la suivent
// met à jour les villes de départ et d'arrivée et retourne false si la position est invalide
bool TrajetCompose::Supprimer_trajet(int position, ModeSuppression mode)
{
    const int nbEtapes = morceaux.Taille();
    if (position < 1 || position > nbEtapes)
    {
        return false;
    }

    int debut = position - 1;
    int fin = position;
    if (mode == ModeSuppression::Precedents)
    {
        debut = 0;
    }
    else if (mode == ModeSuppression::Suivants)
    {
        fin = nbEtapes;
    }

    Maillon *courant = morceaux.GetHead();
    for (int i = 0; i < debut; ++i)
    {
        courant = courant->GetNext();
    }

    for (int i = debut; i < fin; ++i)
    {
        Maillon *suivant = courant->GetNext();
        const Trajet *trajet_supprime = courant->GetTrajet();
        morceaux.Supprimer(courant->GetId());
        delete trajet_supprime;
        courant = suivant;
    }

    Maillon *premier = morceaux.GetHead();
    Maillon *dernier = morceaux.GetLast();
    if (premier == nullptr)
    {
        villeA.clear();
        villeB.clear();
    }
    else
    {
        villeA = premier->GetTrajet()->GetVilleA();
        villeB = dernier->GetTrajet()->GetVilleB();
    }

    Maillon *etape = morceaux.GetHead();
    while (etape != nullptr && etape->GetNext() != nullptr)
    {
        if (etape->GetTrajet()->GetVilleB() != etape->GetNext()->GetTrajet()->GetVilleA())
        {
            cout << "Attention : le trajet composé n'est pas continu." << endl;
            break;
        }
        etape = etape->GetNext();
    }

    if (mode == ModeSuppression::Aucun)
    {
        Afficher();
    }
    return true;
}

// retourne l'étape à la position demandée ou nullptr si la position est invalide
const Trajet * TrajetCompose::Rechercher_trajet(int position) const
{
    if (position < 1 || position > morceaux.Taille())
    {
        return nullptr;
    }

    Maillon *courant = morceaux.GetHead();
    for (int i = 1; i < position; ++i)
    {
        courant = courant->GetNext();
    }
    return courant->GetTrajet();
}

//------------------------------------------------- Surcharge d'opérateurs

//-------------------------------------------- Constructeurs - destructeur

// initialise un trajet composé vide
TrajetCompose::TrajetCompose()
{
}

// libère les copies des étapes du trajet composé
TrajetCompose::~TrajetCompose()
{
    Maillon *etape = morceaux.GetHead();
    while (etape != nullptr)
    {
        delete etape->GetTrajet();
        etape = etape->GetNext();
    }
}

//------------------------------------------------------------------ PRIVE

//----------------------------------------------------- Méthodes protégées
