# Projet Sudoku

Un jeu de Sudoku en console développé en C avec l'IDE Code::Blocks.

## Description

Ce projet implémente un jeu de Sudoku complet avec les fonctionnalités suivantes :
- Menu principal intuitif
- 3 niveaux de difficulté (Facile, Moyen, Difficile)
- Système de sauvegarde et chargement de partie
- Validation automatique de la grille
- Mise en évidence des erreurs
- Interface utilisateur en console avec affichage coloré

## Structure du Projet

```
Projet_Sudoku_ING1/
├── Headers/
│   ├── constants.h      # Constantes globales
│   ├── grille.h         # Fonctions de gestion de la grille
│   ├── joueur.h         # Fonctions de logique de jeu
│   ├── menu.h           # Fonctions d'interface utilisateur
│   └── saisie.h         # Fonctions de validation des entrées
├── Sources/
│   ├── grille.c         # Implémentation des fonctions de grille
│   ├── joueur.c         # Implémentation de la logique de jeu
│   ├── main.c           # Point d'entrée du programme
│   ├── menu.c           # Implémentation de l'interface
│   └── saisie.c         # Implémentation des validations
├── grilleComplete.txt   # Grille de référence Sudoku valide
├── sauvegardePartie.txt # Fichier de sauvegarde
├── Projet_SUDOKU.cbp   # Fichier de projet Code::Blocks
└── .gitignore          # Fichiers ignorés par Git
```

## Compilation

### Avec Code::Blocks
1. Ouvrir le fichier `Projet_SUDOKU.cbp`
2. Cliquer sur "Build" puis "Run"

### Avec GCC (ligne de commande)
```bash
gcc Sources/main.c Sources/grille.c Sources/joueur.c Sources/menu.c Sources/saisie.c -o sudoku -IHeaders
```

## Utilisation

### Lancer le jeu
Exécutez l'exécutable `sudoku` ou lancez le projet depuis Code::Blocks.

### Menu Principal
- **1 - Nouvelle Partie** : Commence une nouvelle partie
- **2 - Charger une partie** : Reprend une partie sauvegardée
- **3 - Aide** : Affiche les règles du jeu
- **4 - Quitter** : Quitte le programme

### Niveaux de Difficulté
- **Facile** : Grille complète (0 cases à vider)
- **Moyen** : 40 cases à vider
- **Difficile** : 50 cases à vider

### Contrôles
- Entrez le numéro de ligne (1-9)
- Entrez le numéro de colonne (1-9)
- Entrez la valeur (1-9)
- Entrez `10` pour quitter et sauvegarder

### Règles du Sudoku
- Chaque ligne doit contenir tous les chiffres de 1 à 9 une seule fois
- Chaque colonne doit contenir tous les chiffres de 1 à 9 une seule fois
- Chaque région (sous-grille 3x3) doit contenir tous les chiffres de 1 à 9 une seule fois

## Dépendances

- Windows (pour les fonctions de console)
- Bibliothèques standard C : stdio, stdlib, stdbool, time, ctype, string

## Auteurs

Projet développé dans le cadre du cours ING1.

## Licence

Ce projet est à usage éducatif.
