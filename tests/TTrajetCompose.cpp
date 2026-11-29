#include "TrajetCompose.h"
#include "TrajetSimple.h"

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

cout << tc1.GetVilleDep() << endl;
cout << tc1.GetVilleArr() << endl;

return 0;

}