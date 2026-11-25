#include "TrajetCompose.h"
/*

PLAN DE TESTS FONCTIONNELS

CONSTRUCTEUR AVEC INT
- Vérifier que la construction d’un ensemble utilisant le constructeur par défaut sans paramètre
fournit un ensemble ayant une cardinalité max de 5 et un cardinalité actuelle de 0
- Vérifier que la construction d’un ensemble nul renvoit un ensemble de card_act et card_max 0
- Vérifier que la construction d’un ensemble non nul renvoit un ensemble de card_act = 0 et card_max = n

CONTRUCTEUR AVEC TABLEAU
- Vérifier qu'un tableau vide donne un ensemble (card_act et card_max) vide
- Vérifier qu'un tableau non vide est bien recopié sans doublons dans l'ensemble

DEESTRUCTEUR
- Vérifier qu'il libère bien toutes les ressources mémoires occupées par l'ensemble (valgrind)

AFFICHER
=> pas de test unitaire

EST EGAL

EST INCLUS

AJOUTER

AJUSTER

RETIRER ELEM

RETIRER ENSEMBLE

RÉUNIR

INTERSECTION

*/
static void testConstructeurDefaut1 ( )
{
// Réalisation du premier test fonctionnel – Jeu d’essai
// Avec une mise en évidence du résultat attendu (sous forme de commentaire)
// Isolation de chaque test pour minimiser les effets de bords

}
// Autres tests du constructeur par défaut
static void testConstructeurDefaut ( )
{
testConstructeurDefaut1 ( );
// testConstructeurDefaut2 ( );
}

int main ( )
{
testConstructeurDefaut ( );
return 0;
}