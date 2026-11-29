/*************************************************************************
                           Maillon  -  description
                             -------------------
    début                : 2026116
    e-mail               : xavier.lacroix@insa-lyon.fr
                           clementine.ghosn@insa-lyon.fr
                           ines.pinton@insa-lyon.fr
*************************************************************************/

//---------- Réalisation de la classe <Maillon> (fichier Maillon.cpp) ------------

//---------------------------------------------------------------- INCLUDE

//-------------------------------------------------------- Include système
#include <iostream>
using namespace std;

//------------------------------------------------------ Include personnel
#include "Maillon.h"
#include "Trajet.h"  

namespace
{
int prochainId = 1;
}

//------------------------------------------------------------- Constantes

//----------------------------------------------------------------- PUBLIC

//----------------------------------------------------- Méthodes publiques
// type Maillon::Méthode ( liste des paramètres )
// Algorithme :
//
//{
//} //----- Fin de Méthode
const Trajet* Maillon::GetTrajet() const noexcept
{
    return trajet;
}

Maillon* Maillon::GetNext() const noexcept
{
    return next;
}
int Maillon::GetId() const noexcept
{
    return id;
}
void Maillon::ChangeId(int new_id)
{
    id = new_id;
}
//-------------------------------------------- Constructeurs - destructeur
Maillon::Maillon()
// Algorithme :
//
{
#ifdef MAP
    cout << "Appel au constructeur de <Maillon>" << endl;
#endif
    this->id = prochainId++;
    this->trajet = nullptr;
    this->next = nullptr;
} //----- Fin de Maillon

Maillon::Maillon(const Maillon & _maillon)
// Algorithme :
//
{
#ifdef MAP
    cout << "Appel au constructeur de copie de <Maillon>" << endl;
#endif
    this->id = prochainId++;
    this->trajet = _maillon.trajet;
    this->next = _maillon.next ? new Maillon(*_maillon.next) : nullptr;
} //----- Fin de Maillon (constructeur de copie)

Maillon::Maillon(const Trajet & le_trajet)
// Algorithme :
//
{
#ifdef MAP
    cout << "Appel au constructeur de <Maillon> avec un trajet" << endl;
#endif
    this->id = prochainId++;
    this->trajet = &le_trajet;
    this->next = nullptr;
} //----- Fin de Maillon (constructeur de copie)

Maillon::~Maillon()
// Algorithme :
//
{
#ifdef MAP
    cout << "Appel au destructeur de <Maillon>" << endl;
#endif
    delete trajet;
    delete next;
} //----- Fin de ~Maillon





//------------------------------------------------------------------ PRIVE

//----------------------------------------------------- Méthodes protégées

