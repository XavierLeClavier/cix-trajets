#include <string>
using namespace std;

/*************************************************************************
                           TrajetCompose  -  description
                             -------------------
    début                : 20261123
    e-mail               : xavier.lacroix@insa-lyon.fr 
                           clementine.ghosn@insa-lyon.fr
                           ines.pinton@insa-lyon.fr
*************************************************************************/

//-------- Interface de la classe <TrajetCompose> (fichier TrajetCompose.h) ------------
#if !defined(TrajetCompose_H)
#define TrajetCompose_H
//--------------------------------------------------- Interfaces utilisées
#include "Trajet.h"
#include "TrajetSimple.h"
//------------------------------------------------------------- Constantes

//------------------------------------------------------------------ Types

//------------------------------------------------------------------------
// Rôle de la classe <TrajetCompose>
//
//------------------------------------------------------------------------
class TrajetCompose : public Trajet
{
//----------------------------------------------------------------- PUBLIC

public:
    //----------------------------------------------------- Méthodes publiques
    void Afficher() const override;
    // type Méthode ( liste des paramètres );
    // Mode d'emploi :
    //
    // Contrat :
    //
    void Ajouter_trajet(TrajetSimple* trajet);
    void Supprimer_trajet();
    void Rechercher_trajet();

    //-------------------------------------------- Constructeurs - destructeur

    TrajetCompose();
    // Mode d'emploi :
    //
    // Contrat :
    //

    TrajetCompose(const TrajetCompose &unCatalogue);

    virtual ~TrajetCompose();
    // Mode d'emploi :
    //
    // Contrat :
    //

    //------------------------------------------------------------------ PRIVE

protected:
    //----------------------------------------------------- Méthodes protégées

    //----------------------------------------------------- Attributs protégés
    TrajetSimple** trajets;
    int nbEtapes;
    int capacite;

//-------------------------------- Autres définitions dépendantes de <Trajet>
};
#endif // TrajetCompose_H
