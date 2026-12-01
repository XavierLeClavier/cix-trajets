#include <string>

using namespace std;

/*************************************************************************
                           Catalogue  -  description
                             -------------------
    début                : 2026116
    e-mail               : xavier.lacroix@insa-lyon.fr
                           clementine.ghosn@insa-lyon.fr
                           ines.pinton@insa-lyon.fr
*************************************************************************/

//-------- Interface de la classe <Catalogue> (fichier Catalogue.h) ------------
#if !defined(Catalogue_H)
#define Catalogue_H
//--------------------------------------------------- Interfaces utilisées

#include "Trajet.h"
#include "ListeChainee.h"
//------------------------------------------------------------- Constantes

//------------------------------------------------------------------ Types

//------------------------------------------------------------------------
// Rôle de la classe <Catalogue>
//
//------------------------------------------------------------------------
class Catalogue 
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
    void Ajouter_trajet();
    void Supprimer_trajet();
    // affiche les chemins contenant au plus maxTrajets entrées du catalogue
    void Rechercher_trajet(int maxTrajets = 4);

    //-------------------------------------------- Constructeurs - destructeur

    Catalogue();
    // Mode d'emploi :
    //
    // Contrat :
    //

    Catalogue(const Catalogue &unCatalogue) = delete; // on interdit les copie et les assignations (euh pour l'instant?)
    Catalogue & operator=(const Catalogue &unCatalogue) = delete;

    virtual ~Catalogue();
    // Mode d'emploi :
    //
    // Contrat :
    //

    //------------------------------------------------------------------ PRIVE

protected:
    
    //----------------------------------------------------- Méthodes protégées

    //----------------------------------------------------- Attributs protégés
    ListeChainee* trajets;
    friend class ListeChainee;

//-------------------------------- Autres définitions dépendantes de <Trajet>
};
#endif // Catalogue_H
