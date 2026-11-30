#include <string>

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
#if !defined(Trajet_H)
#define Trajet_H

//--------------------------------------------------- Interfaces utilisées

//------------------------------------------------------------- Constantes

//------------------------------------------------------------------ Types

//------------------------------------------------------------------------
// Rôle de la classe <Trajet>
// La classe trajet crée un trajet à partir d'une ville de départ A et d'une ville d'arrivée B. Elle donne le
// nom de la ligne qui relie ces deux villes
//
//------------------------------------------------------------------------

class Trajet
{
    //----------------------------------------------------------------- PUBLIC

public:
    //----------------------------------------------------- Méthodes publiques
    virtual void Afficher() const = 0;
    virtual const string & GetVilleA() const noexcept;
    virtual const string & GetVilleB() const noexcept;
    // type Méthode ( liste des paramètres );
    // Mode d'emploi :
    //
    // Contrat :
    //

    //-------------------------------------------- Constructeurs - destructeur
    virtual ~Trajet();
    // Mode d'emploi :
    //
    // Contrat :
    //

    //------------------------------------------------------------------ PRIVE

protected:
    //----------------------------------------------------- Méthodes protégées

    //----------------------------------------------------- Attributs protégés
    string villeA;
    string villeB;
    int id;
    int *last_id;
};

//-------------------------------- Autres définitions dépendantes de <Trajet>

#endif // Trajet_H
