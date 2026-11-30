#include "TrajetCompose.h"
#include "TrajetSimple.h"
#include <iostream>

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

TrajetSimple trajetSimple1 = TrajetSimple("Perpignan", "Grenoble", "Bus69"); //non 
TrajetSimple trajetSimple2 = TrajetSimple("Grenoble", "Toulouse", "Bus69"); //non 
TrajetSimple trajetSimple3 = TrajetSimple("Toulouse", "Lyon", "Bus69"); //non 
TrajetSimple trajetSimple4 = TrajetSimple("Perpignan", "Lyon", "Bus69"); // oui

TrajetCompose tc1 = TrajetCompose();
tc1.Ajouter_trajet(trajetSimple1);
tc1.Ajouter_trajet(trajetSimple2);
tc1.Ajouter_trajet(trajetSimple3);

cout << tc1.GetVilleA() << endl;
cout << tc1.GetVilleB() << endl;

bool erreur = false;
if (tc1.GetVilleA() != "Perpignan")
{
    cerr << "Erreur : ville de départ attendue, Perpignan" << endl;
    erreur = true;
}
if (tc1.GetVilleB() != "Lyon")
{
    cerr << "Erreur : ville d'arrivée attendue, Lyon" << endl;
    erreur = true;
}
if (tc1.Rechercher_trajet(2) == nullptr)
{
    cerr << "Erreur : le deuxième trajet devrait exister" << endl;
    erreur = true;
}

if (!tc1.Supprimer_trajet(1, TrajetCompose::ModeSuppression::Precedents))
{
    cerr << "Erreur : la suppression du premier trajet a échoué" << endl;
    erreur = true;
}
if (tc1.GetVilleA() != "Grenoble")
{
    cerr << "Erreur : ville de départ attendue après suppression, Grenoble" << endl;
    erreur = true;
}
if (tc1.GetVilleB() != "Lyon")
{
    cerr << "Erreur : ville d'arrivée attendue après suppression, Lyon" << endl;
    erreur = true;
}

if (!tc1.Supprimer_trajet(2, TrajetCompose::ModeSuppression::Suivants))
{
    cerr << "Erreur : la suppression des trajets suivants a échoué" << endl;
    erreur = true;
}
if (tc1.GetVilleB() != "Toulouse")
{
    cerr << "Erreur : ville d'arrivée attendue après suppression, Toulouse" << endl;
    erreur = true;
}

if (!tc1.Supprimer_trajet(1, TrajetCompose::ModeSuppression::Suivants))
{
    cerr << "Erreur : la suppression du dernier trajet a échoué" << endl;
    erreur = true;
}
if (!tc1.GetVilleA().empty())
{
    cerr << "Erreur : la ville de départ devrait être vide" << endl;
    erreur = true;
}
if (!tc1.GetVilleB().empty())
{
    cerr << "Erreur : la ville d'arrivée devrait être vide" << endl;
    erreur = true;
}
if (tc1.Rechercher_trajet(1) != nullptr)
{
    cerr << "Erreur : aucun trajet ne devrait rester" << endl;
    erreur = true;
}

return 0;

}