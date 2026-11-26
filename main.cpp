#include "Trajet.h"
#include "Catalogue.h"

#include <iostream>
using namespace std;

int main()
{
    //Trajet trajet = Trajet("villeA", "villeB", "paf la ligne");
    Catalogue cata = Catalogue();
    // Menu 

    while(1) {
        cout<<"Menu:\n";
        cout<<"\t1: Afficher le Catalogue\n";
        cout<<"\t2: Ajouter un trajet au Catalogue\n";
        cout<<"\t3: Supprimer un trajet\n";
        cout<<"\t4: Rechercher un trajet\n";
        cout<<"\t0: Quitter\n";
        
        int choix;
        cin>>choix;
        switch(choix)
        {
        case 0:
            goto fin;
        case 1:
            cata.Afficher();
            break;
        case 2:
            cata.Ajouter_trajet();
            break;
        case 3:
            cata.Supprimer_trajet();
            break;
        case 4:
            cata. Rechercher_trajet();
            break;
        
        
        default:
        printf("Choix incorrect\n");
        continue ; // revenir au menu
        }
    }
    fin:
    printf("Au revoir et bon voyage !\n");

    return 0;
}