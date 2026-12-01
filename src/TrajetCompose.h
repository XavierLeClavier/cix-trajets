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
#include "ListeChainee.h"
//------------------------------------------------------------- Constantes

//------------------------------------------------------------------ Types

//------------------------------------------------------------------------
// Rôle de la classe <TrajetCompose>
//
//------------------------------------------------------------------------
class TrajetCompose : public Trajet
{
public:
    enum class ModeSuppression
    {
        Precedents,
        Suivants,
        Aucun
    };

    //----------------------------------------------------------------- PUBLIC

    //----------------------------------------------------- Méthodes publiques
    void Afficher() const override;
    // type Méthode ( liste des paramètres );
    // Mode d'emploi :
    //
    // Contrat :
    //

    bool Ajouter_trajet(const TrajetSimple & trajet);
    // type Méthode ( liste des paramètres );
    // Mode d'emploi :
    //
    // Contrat :
    //

    bool Supprimer_trajet(int position, ModeSuppression mode);
    // type Méthode ( liste des paramètres );
    // Mode d'emploi :
    //
    // Contrat :
    //

    const Trajet * Rechercher_trajet(int position) const;
    // type Méthode ( liste des paramètres );
    // Mode d'emploi :
    //
    // Contrat :
    //

    //-------------------------------------------- Constructeurs - destructeur

    TrajetCompose();
    // Mode d'emploi :
    //
    // Contrat :
    //

    TrajetCompose(const TrajetCompose &unTrajetCompose) = delete;
    TrajetCompose & operator=(const TrajetCompose &unTrajetCompose) = delete;

    virtual ~TrajetCompose();
    // Mode d'emploi :
    //
    // Contrat :
    //

    //------------------------------------------------------------------ PRIVE

protected:
    //----------------------------------------------------- Méthodes protégées

    //----------------------------------------------------- Attributs protégés
    ListeChainee morceaux;

//-------------------------------- Autres définitions dépendantes de <Trajet>
};
#endif // TrajetCompose_H
