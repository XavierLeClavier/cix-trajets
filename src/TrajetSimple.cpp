/*************************************************************************
                           TrajetSimple  -  description
                             -------------------
    début                : 2026116
    e-mail               : xavier.lacroix@insa-lyon.fr 
                           clementine.ghosn@insa-lyon.fr
                           ines.pinton@insa-lyon.fr
*************************************************************************/

//---------- Réalisation de la classe <TrajetSimple> (fichier TrajetSimple.cpp) ------------

//---------------------------------------------------------------- INCLUDE
#include <iostream>
using namespace std;
//------------------------------------------------------ Include personnel
#include "TrajetSimple.h"
#include "Trajet.h"


//------------------------------------------------------------- Constantes

//----------------------------------------------------------------- PUBLIC


//----------------------------------------------------- Méthodes publiques
// type TrajetSimple::Méthode ( liste des paramètres );
// Mode d'emploi :
//
// Contrat :
//

void TrajetSimple::Afficher() const
{
    cout << "TRAJET SIMPLE (" << villeA << " -> " << villeB << ")" << endl;
    cout << "    Depart  : " << villeA << endl;
    cout << "    Arrivee : " << villeB << endl;
    cout << "    Ligne de transport : " << ligne_t << endl;
}

const string & TrajetSimple::GetVilleA() const noexcept
{
    return villeA;
}

const string & TrajetSimple::GetVilleB() const noexcept
{
    return villeB;
}

//------------------------------------------------- Surcharge d'opérateurs

//-------------------------------------------- Constructeurs - destructeur

TrajetSimple::TrajetSimple( string _villeA, string _villeB, string _ligne_t )
// Algorithme :
//
{
#ifdef MAP
    cout << "Appel au constructeur de <TrajetSimple>" << endl;
#endif
    villeA = _villeA;
    villeB = _villeB;
    ligne_t = _ligne_t; 
} //----- Fin de Trajet

TrajetSimple::TrajetSimple ( const TrajetSimple & unTrajet )
// Algorithme :
//
{
#ifdef MAP
    cout << "Appel au constructeur de copie de <TrajetSimple>" << endl;
#endif
 
    villeA = unTrajet.villeA;
    villeB = unTrajet.villeB;
    ligne_t = unTrajet.ligne_t;
    
} //----- Fin de Trajet (constructeur de copie)

TrajetSimple::~TrajetSimple ( )
// Algorithme :
//
{
#ifdef MAP
    cout << "Appel au destructeur de <TrajetSimple>" << endl;
#endif
} //----- Fin de ~Trajet

//------------------------------------------------------------------ PRIVE

//----------------------------------------------------- Méthodes protégées
