/*************************************************************************
                           ListeChainee  -  description
                             -------------------
    début                : 2026116
    e-mail               : xavier.lacroix@insa-lyon.fr 
                           clementine.ghosn@insa-lyon.fr
                           ines.pinton@insa-lyon.fr
*************************************************************************/

//---------- Réalisation de la classe <ListeChainee> (fichier ListeChainee.cpp) ------------

//---------------------------------------------------------------- INCLUDE

//-------------------------------------------------------- Include système
#include <iostream>
using namespace std;

//------------------------------------------------------ Include personnel
#include "ListeChainee.h"

//------------------------------------------------------------- Constantes

//----------------------------------------------------------------- PUBLIC

//----------------------------------------------------- Méthodes publiques
// type ListeChainee::Méthode ( liste des paramètres )
// Algorithme :
//
//{
//} //----- Fin de Méthode

int ListeChainee::Ajouter(const Trajet & trajet)
{
    Maillon *nouveau = new Maillon(trajet);
    const int nouvelId = nouveau->id;

    if (last == nullptr)
    {
        head = nouveau;
    }
    else
    {
        last->next = nouveau;
    }
    last = nouveau;
    ++size;
    return nouvelId;
}

bool ListeChainee::Supprimer(int maillonId)
{
    Maillon *precedent = nullptr;
    Maillon *courant = head;

    while (courant != nullptr)
    {
        if (courant->id == maillonId)
        {
            if (precedent == nullptr)
            {
                head = courant->next;
            }
            else
            {
                precedent->next = courant->next;
            }
            if (courant == last)
            {
                last = precedent;
            }
            courant->next = nullptr;
            delete courant;
            --size;
            return true;
        }
        precedent = courant;
        courant = courant->next;
    }

    return false;
}

int ListeChainee::Taille() const noexcept
{
    return size;
}

Maillon* ListeChainee::GetHead() const noexcept
{
    return head;
}

Maillon* ListeChainee::GetLast() const noexcept
{
    return last;
}
//-------------------------------------------- Constructeurs - destructeur
ListeChainee::ListeChainee()
    : head(nullptr), last(nullptr), size(0)
{
}

ListeChainee::ListeChainee(const ListeChainee & autre)
    : ListeChainee()
{
    for (const Maillon *courant = autre.head;
         courant != nullptr;
         courant = courant->next)
    {
        Ajouter(*courant->trajet);
    }
}

ListeChainee & ListeChainee::operator=(const ListeChainee & autre)
{
    if (this != &autre)
    {
        ListeChainee copie(autre);
        Maillon *ancienneTete = head;
        Maillon *ancienneQueue = last;
        const int ancienneTaille = size;

        head = copie.head;
        last = copie.last;
        size = copie.size;

        copie.head = ancienneTete;
        copie.last = ancienneQueue;
        copie.size = ancienneTaille;
    }
    return *this;
}

ListeChainee::~ListeChainee ( )
// Algorithme :
//
{
#ifdef MAP
    cout << "Appel au destructeur de <ListeChainee>" << endl;
#endif
    delete head;
} //----- Fin de ~ListeChainee


//------------------------------------------------------------------ PRIVE

//----------------------------------------------------- Méthodes protégées

