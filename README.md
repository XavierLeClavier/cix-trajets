# CIX Trajet
L'appli pour gérer tout vos trajets <3 (ou un truc comme ça)

## Libraries et dépendances nécessaires
Le code est entièrement développé en C++. On n'utilise aucune libraries particulières à part iostream et string donc n'importe quel compilateur devrait faire l'affaire.
Le projet se sert de make pour la compilation et l'éxecution donc il faut que ça ça marche aussi quand même.

## Comment lancer l'application
Il suffit de faire la comande suivante
```sh
make exe
```
Vous pouvez ensuite copier le contenu de data.txt dans le terminal et ça mettra déjà des trajets pour êtreplus réaliste.

## Se servir du makefile pour faire autre chose que lancer l'appli

Pour vérifier rapidement que les fichiers sources compilent, vous pouvez faire
```sh
make simple
```

Il y a aussi une vérification plus stricte qui affiche les avertissements et les traite comme des erreurs
```sh
make warnings
```

Pour compiler et lancer les tests disponibles
```sh
make tests
```

Et si vous voulez supprimer les fichiers qui ont été générés pendant la compilation, faites
```sh
make clean
```

