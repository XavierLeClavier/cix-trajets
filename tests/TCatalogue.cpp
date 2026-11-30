#include "Catalogue.h"

static void testCatalogueVide()
{
    Catalogue catalogue;
    catalogue.Afficher();
    catalogue.Supprimer_trajet();
}

int main()
{
    testCatalogueVide();
    return 0;
}
