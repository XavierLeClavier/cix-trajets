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

// affiche les étapes du trajet composé dans leur ordre d'ajout.
void TrajetCompose::Afficher() const
{
    cout << "TRAJET COMPOSE" << endl;

    for (int i = 0; i < nbEtapes; i++)
    {
        cout << "    Etape " << i + 1 << " : ";
        trajets[i]->Afficher();
    }
}

// ajoute une copie du trajet et agrandit le tableau si nécessaire.
// si la nouvelle étape ne commence pas à la destination précédente, elle
// est tout de même ajoutée et l'incohérence est signalée à l'écran.
void TrajetCompose::Ajouter_trajet(const TrajetSimple & trajet)
{
    const bool coherent =
        nbEtapes == 0 || trajets[nbEtapes - 1]->GetVilleB() == trajet.GetVilleA();

    if (nbEtapes == capacite)
    {
        const int nouvelleCapacite = capacite == 0 ? 4 : capacite * 2;
        TrajetSimple **nouveauxTrajets =
            new TrajetSimple *[static_cast<unsigned int>(nouvelleCapacite)];
        for (int i = 0; i < nbEtapes; ++i)
        {
            nouveauxTrajets[i] = trajets[i];
        }
        delete[] trajets;
        trajets = nouveauxTrajets;
        capacite = nouvelleCapacite;
    }

    if (nbEtapes == 0)
    {
        villeA = trajet.GetVilleA();
    }

    trajets[nbEtapes++] = new TrajetSimple(trajet);
    villeB = trajet.GetVilleB();

    if (!coherent)
    {
        cout << "Attention : le trajet composé n'est pas continu." << endl;
        Afficher();
    }
}

// supprime l'étape indiquée et, selon le mode, celles qui la précèdent
// ou la suivent. les étapes restantes sont décalées pour garder un tableau
// compact, puis les villes de départ et d'arrivée sont recalculées.
bool TrajetCompose::Supprimer_trajet(int position, ModeSuppression mode)
{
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

    const int anciensEtapes = nbEtapes;
    for (int i = debut; i < fin; ++i)
    {
        delete trajets[i];
    }

    const int nombreSupprime = fin - debut;
    for (int i = fin; i < anciensEtapes; ++i)
    {
        trajets[debut + i - fin] = trajets[i];
    }

    nbEtapes -= nombreSupprime;
    for (int i = nbEtapes; i < anciensEtapes; ++i)
    {
        trajets[i] = nullptr;
    }

    if (nbEtapes == 0)
    {
        villeA.clear();
        villeB.clear();
    }
    else
    {
        villeA = trajets[0]->GetVilleA();
        villeB = trajets[nbEtapes - 1]->GetVilleB();
    }

    if (mode == ModeSuppression::Aucun)
    {
        Afficher();
    }
    return true;
}

// renvoie l'étape à la position demandée, en comptant à partir de 1.
// une position invalide ne désigne aucune étape.
const Trajet * TrajetCompose::Rechercher_trajet(int position) const
{
    if (position < 1 || position > nbEtapes)
    {
        return nullptr;
    }
    return trajets[position - 1];
}

//------------------------------------------------- Surcharge d'opérateurs

//-------------------------------------------- Constructeurs - destructeur

// initialise un trajet composé vide, sans tableau d'étapes alloué.
TrajetCompose::TrajetCompose()
    : trajets(nullptr), nbEtapes(0), capacite(0)
{
}

// libère chaque étape détenue par l'objet, puis le tableau qui les référence.
TrajetCompose::~TrajetCompose()
{
    for (int i = 0; i < nbEtapes; ++i)
    {
        delete trajets[i];
    }
    delete[] trajets;
}

//------------------------------------------------------------------ PRIVE

//----------------------------------------------------- Méthodes protégées
