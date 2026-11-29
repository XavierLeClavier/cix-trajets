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
    // Appends a copy; a disconnected step is kept and displayed.
    void Ajouter_trajet(const TrajetSimple & trajet);
    // Positions are one-based. Returns false if the position is invalid.
    bool Supprimer_trajet(int position, ModeSuppression mode);
    // Returns a borrowed pointer, or nullptr if the position does not exist.
    const Trajet * Rechercher_trajet(int position) const;
    const string & GetVilleDep() const noexcept;
    const string & GetVilleArr() const noexcept;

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
    TrajetSimple** morceaux;
    int nbEtapes;
    int capacite;

//-------------------------------- Autres définitions dépendantes de <Trajet>
};
#endif // TrajetCompose_H
