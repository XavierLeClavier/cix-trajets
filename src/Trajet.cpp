/*************************************************************************
                           Trajet  -  description
                             -------------------
    début                : 2026116
    e-mail               : xavier.lacroix@insa-lyon.fr 
                           clementine.ghosn@insa-lyon.fr
                           ines.pinton@insa-lyon.fr
*************************************************************************/

//---------- Réalisation de la classe <Trajet> (fichier Trajet.cpp) ------------

//---------------------------------------------------------------- INCLUDE

//-------------------------------------------------------- Include système
#include <iostream>
using namespace std;

//------------------------------------------------------ Include personnel
#include "Trajet.h"

//------------------------------------------------------------- Constantes

//----------------------------------------------------------------- PUBLIC

//----------------------------------------------------- Méthodes publiques
// type Trajet::Méthode ( liste des paramètres )
void Trajet::Afficher()
// Algorithme :
//
{
    cout << "ville A : "<< villeA << endl;
    cout << "ville B : "<< villeB << endl;
    
} //----- Fin de Méthode


//-------------------------------------------- Constructeurs - destructeur
Trajet::Trajet( string _villeA, string _villeB, string _ligne_t )
// Algorithme :
//
{
#ifdef MAP
    cout << "Appel au constructeur de <Trajet>" << endl;
#endif
    villeA = _villeA;
    villeB = _villeB;
    (void) _ligne_t; //cette ligne fait rien, mais euh comme ça le compilateur il est content
} //----- Fin de Trajet

Trajet::Trajet ( const Trajet & unTrajet )
// Algorithme :
//
{
#ifdef MAP
    cout << "Appel au constructeur de copie de <Trajet>" << endl;
#endif
 
    villeA = unTrajet.villeA;
    villeB = unTrajet.villeB;
    
} //----- Fin de Trajet (constructeur de copie)

Trajet::~Trajet ( )
// Algorithme :
//
{
#ifdef MAP
    cout << "Appel au destructeur de <Trajet>" << endl;
#endif
} //----- Fin de ~Trajet


//------------------------------------------------------------------ PRIVE

//----------------------------------------------------- Méthodes protégées

