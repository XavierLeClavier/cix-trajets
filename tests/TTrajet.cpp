#include "Trajet.h"


// Autres tests du constructeur par défaut
static void testConstructeur()
{
    // test de base avec deux villes
    Trajet trajet1 = Trajet("Roubaix", "Pissenlit", "ligne 1");

}


int main()
{
    testConstructeur();
    return 0;
}