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
        cout<<"Choix incorrect\n";
        continue ; // revenir au menu
        }
    }
    fin:
    cout <<"\n";
    cout <<"Au revoir et bon voyage !\n";
    cout <<"\n";
    cout << "      ====        ________                ___________ \n";
    cout << "  _D _|  |_______/        \\__I_I_____===__|_________| \n";
    cout << "   |(_)---  |   H\\________/ |   |        =|___ ___|   \n";
    cout << "   /     |  |   H  |  |     |   |         ||_| |_||   \n";
    cout << "  |      |  |   H  |__--------------------| [___] |   \n";
    cout << "  | ________|___H__/__|_____/[][]~\\_______|       |   \n";
    cout << "  |/ |   |-----------I_____I [][] []  D   |=======|__ \n";
    cout << "__/ =| o |=-~~\\  /~~\\  /~~\\  /~~\\ ____Y___________|__ \n";
    cout << " |/-=|___|=    ||    ||    ||    |_____/~\\___/        \n";
    cout << "  \\_/      \\O=====O=====O=====O_/      \\_/            \n";
    cout <<"\n";


    return 0;
}