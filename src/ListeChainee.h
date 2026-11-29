#include "Maillon.h"

/*************************************************************************
                           ListeChainee  -  description
                             -------------------
    début                : 2026116
    e-mail               : xavier.lacroix@insa-lyon.fr
                           clementine.ghosn@insa-lyon.fr
                           ines.pinton@insa-lyon.fr
*************************************************************************/

//-------- Interface de la classe <ListeChainee> (fichier ListeChainee.h) ------------
#if !defined(ListeChainee_H)
#define ListeChainee_H

//--------------------------------------------------- Interfaces utilisées

//------------------------------------------------------------- Constantes

//------------------------------------------------------------------ Types

//------------------------------------------------------------------------
// Rôle de la classe <ListeChainee>
// La classe ListeChainee crée un ListeChainee à partir d'une ville de départ A et d'une ville d'arrivée B.
//
//------------------------------------------------------------------------
class ListeChainee
{
    //----------------------------------------------------------------- PUBLIC

public:
    //----------------------------------------------------- Méthodes publiques
    // type Méthode ( liste des paramètres );
    // Mode d'emploi :
    //
    // Contrat :
    //
    int Ajouter(const Trajet & trajet);
    bool Supprimer(int maillonId);
    int Taille() const noexcept;
    Maillon* GetHead() const noexcept;
    Maillon* GetLast() const noexcept;
    //-------------------------------------------- Constructeurs - destructeur
    ListeChainee();
    // Mode d'emploi :
    //
    // Contrat :
    //
    ListeChainee(const ListeChainee & _liste_chainee );
    ListeChainee & operator=(const ListeChainee & _liste_chainee);
    // Mode d'emploi :
    //
    // Contrat :
    // constructeur de copie
    virtual ~ListeChainee();
    // Mode d'emploi :
    //
    // Contrat :
    //
    //------------------------------------------------------------------ PRIVE

protected:
    //----------------------------------------------------- Méthodes protégées

    //----------------------------------------------------- Attributs protégés
  Maillon *head;
  Maillon *last;
  int size; //à quoi sert cet attribut ? on ne l'utilise jamais vu qu'on utilise nbTrajet dans catalogue

};

//-------------------------------- Autres définitions dépendantes de <ListeChainee>

#endif // ListeChainee_H
