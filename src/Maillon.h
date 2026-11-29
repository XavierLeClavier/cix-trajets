/*************************************************************************
                           Maillon  -  description
                             -------------------
    début                : 2026116
    e-mail               : xavier.lacroix@insa-lyon.fr
                           clementine.ghosn@insa-lyon.fr
                           ines.pinton@insa-lyon.fr
*************************************************************************/

//-------- Interface de la classe <Maillon> (fichier Maillon.h) ------------
#if !defined(Maillon_H)
#define Maillon_H

#include "Trajet.h"

//--------------------------------------------------- Interfaces utilisées

//------------------------------------------------------------- Constantes

//------------------------------------------------------------------ Types

//------------------------------------------------------------------------
// Rôle de la classe <Maillon>
// La classe Maillon crée un Maillon à partir d'une ville de départ A et d'une ville d'arrivée B.
//
//------------------------------------------------------------------------
class Maillon
{
    //----------------------------------------------------------------- PUBLIC
public:
    //----------------------------------------------------- Méthodes publiques
    // type Méthode ( liste des paramètres );
    // Mode d'emploi :
    //
    // Contrat :
    //
    const Trajet* GetTrajet() const noexcept;
    Maillon* GetNext() const noexcept;
    int GetId() const noexcept;
    void ChangeId(int new_id);
    
    //-------------------------------------------- Constructeurs - destructeur
    Maillon();
    // Mode d'emploi :
    //
    // Contrat :
    //
    Maillon(const Maillon & _maillon);
    Maillon & operator=(const Maillon & _maillon) = delete;
    // Mode d'emploi :
    //
    // Contrat :
    // constructeur de copie
    explicit Maillon(const Trajet & le_trajet); //à quoi sert cette méthode ?? on a la même dans la liste chainée qui crée un nouveau maillon
    // Mode d'emploi :
    //
    // Contrat :
    // constructeur avec trajet
    virtual ~Maillon();
    
   
    // Mode d'emploi :
    //
    // Contrat :
    //
    //------------------------------------------------------------------ PRIVE

protected:
    //----------------------------------------------------- Méthodes protégées

    

    //----------------------------------------------------- Attributs protégés
    int id;
    // The referenced Trajet must outlive this node and any list containing it.
    const Trajet * trajet;
    Maillon * next;

    friend class ListeChainee;
};

//-------------------------------- Autres définitions dépendantes de <Maillon>

#endif // Maillon_H
