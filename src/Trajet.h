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
    void Afficher();
    // type Méthode ( liste des paramètres );
    // Mode d'emploi :
    //
    // Contrat :
    //

    //-------------------------------------------- Constructeurs - destructeur
    Trajet(string _villeA, string _villeB, string _ligne_t);
    // Mode d'emploi :
    //
    // Contrat :
    //
    Trajet ( const Trajet & unTrajet );
    // Mode d'emploi :
    //
    // Contrat :
    // constructeur de copie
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
