#include "TrajetSimple.h"

static int testConstructeurDefaut()
{
    // Réalisation du premier test fonctionnel – Jeu d’essai
    // Avec une mise en évidence du résultat attendu (sous forme de commentaire)
    // Isolation de chaque test pour minimiser les effets de bords
    TrajetSimple trajetSimple1 = TrajetSimple("Toulouse", "Perpignan", "Bus69");
    trajetSimple1.Afficher();
    if (trajetSimple1.GetVilleA() != "Toulouse" ||
        trajetSimple1.GetVilleB() != "Perpignan")
    {
        return 1;
    }
    return 0;
}

int main()
{
    return testConstructeurDefaut();
}
