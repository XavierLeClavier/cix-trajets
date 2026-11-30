#include <iostream>
#include <string>
#include "Trajet.h"

using namespace std;

/*************************************************************************
                           Trajet  -  description
                             -------------------
    début                : 2026116
    e-mail               : xavier.lacroix@insa-lyon.fr
                           clementine.ghosn@insa-lyon.fr
                           ines.pinton@insa-lyon.fr
*************************************************************************/

//-------- Interface de la classe <Trajet> (fichier Trajet.h) ------------
#if !defined(TrajetSimple_H)
#define TrajetSimple_H

//--------------------------------------------------- Interfaces utilisées

//------------------------------------------------------------- Constantes

//------------------------------------------------------------------ Types

//------------------------------------------------------------------------
// Rôle de la classe <TrajetSimple>
// La classe trajet crée un trajet à partir d'une ville de départ A et d'une ville d'arrivée B.
//
//------------------------------------------------------------------------

class TrajetSimple : public Trajet
{
    //----------------------------------------------------------------- PUBLIC

public:
    //----------------------------------------------------- Méthodes publiques
    // type Méthode ( liste des paramètres );
    // Mode d'emploi :
    //
    // Contrat :
    //

    void Afficher() const override;
    const string & GetVilleA() const noexcept override;
    const string & GetVilleB() const noexcept override;
    
    //-------------------------------------------- Constructeurs - destructeur

    TrajetSimple(string _villeA, string _villeB, string _ligne_t);
    // Mode d'emploi :
    //
    // Contrat :
    //

    TrajetSimple(const TrajetSimple &unTrajet);
    
    virtual ~TrajetSimple();
    // Mode d'emploi :
    //
    // Contrat :
    //

    //------------------------------------------------------------------ PRIVE

protected:
    //----------------------------------------------------- Méthodes protégées

    //----------------------------------------------------- Attributs protégés
    string ligne_t;
};

//-------------------------------- Autres définitions dépendantes de <Trajet>

#endif // TrajetSimple_H
