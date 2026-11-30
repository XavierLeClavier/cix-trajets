#include "Trajet.h"
#include "Catalogue.h"

#include <iostream>
#include <limits>
using namespace std;

int main()
{
    // Trajet trajet = Trajet("villeA", "villeB", "paf la ligne");
    Catalogue cata = Catalogue();
    // Menu

    while (1)
    {
        cout << "Menu:\r\n";
        cout << "\t1: Afficher le Catalogue\r\n";
        cout << "\t2: Ajouter un trajet au Catalogue\r\n";
        cout << "\t3: Supprimer un trajet\r\n";
        cout << "\t4: Rechercher un trajet\r\n";
        cout << "\t0: Quitter\r\n";

        int choix;
        cin >> choix;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        switch (choix)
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
            cata.Rechercher_trajet();
            break;

        default:
            cout << "Choix incorrect\r\n";
            continue; // revenir au menu
        }
    }
fin:
    cout << "\r\n";
    cout << "Au revoir et bon voyage !\r\n";
    cout << "\r\n";
    cout << "      ====        ________                ___________ \r\n";
    cout << "  _D _|  |_______/        \\__I_I_____===__|_________| \r\n";
    cout << "   |(_)---  |   H\\________/ |   |        =|___ ___|   \r\n";
    cout << "   /     |  |   H  |  |     |   |         ||_| |_||   \r\n";
    cout << "  |      |  |   H  |__--------------------| [___] |   \r\n";
    cout << "  | ________|___H__/__|_____/[][]~\\_______|       |   \r\n";
    cout << "  |/ |   |-----------I_____I [][] []  D   |=======|__ \r\n";
    cout << "__/ =| o |=-~~\\  /~~\\  /~~\\  /~~\\ ____Y___________|__ \r\n";
    cout << " |/-=|___|=    ||    ||    ||    |_____/~\\___/        \r\n";
    cout << "  \\_/      \\O=====O=====O=====O_/      \\_/            \r\n";
    cout << "\r\n";

    return 0;
}