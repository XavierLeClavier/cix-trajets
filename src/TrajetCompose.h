#include <iostream>
#include "Trajet.h"
using namespace std;

#ifndef TrajetCompose_H
#define TrajetCompose_H

/*************************************************************************
                           TrajetCompose  -  description
                             -------------------
    début                : 20261123
    e-mail               : xavier.lacroix@insa-lyon.fr
                           clementine.ghosn@insa-lyon.fr
                           ines.pinton@insa-lyon.fr
*************************************************************************/

//-------- Interface de la classe <TrajetCompose> (fichier TrajetCompose.h) ------------

//--------------------------------------------------- Interfaces utilisées

//------------------------------------------------------------- Constantes
class TrajetCompose : public Trajet
{
  //----------------------------------------------------------------- PUBLIC

public:
  //----------------------------------------------------- Méthodes publiques
  // type Méthode ( liste des paramètres );
  // Mode d'emploi :
  //
  // Contrat :
  //

  //-------------------------------------------- Constructeurs - destructeur
  TrajetCompose(string _villeA, string _villeB, int _nb_lignes, string * _ligne_t); // principal
  TrajetCompose(const TrajetCompose & _trajet_compose); // copie
  // Mode d'emploi :
  //
  // Contrat :
  //

  virtual ~TrajetCompose();
  // Mode d'emploi :
  //
  // Contrat :
  //

  //------------------------------------------------------------------ Méthodes

  //------------------------------------------------------------------ PRIVE

protected:
  //----------------------------------------------------- Méthodes protégées

  //----------------------------------------------------- Attributs protégés
  int nb_lignes;
  string * ligne_t;
};

#endif // TrajetCompose_H
