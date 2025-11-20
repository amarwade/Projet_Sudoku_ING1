#include "../Headers/grille.h"
#include "../Headers/menu.h"

void copierDansGrilleJoueur(int grilleDepart[9][9], int grilleJoueur[9][9]) {
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            grilleJoueur[i][j] = grilleDepart[i][j];
        }
    }
}

void chargerGrilleComplete(int grille[9][9], const char *fichier) {
    FILE *f = fopen(fichier, "r");
    if (!f) {
        printf("Erreur : impossible d'ouvrir %s\n", fichier);
        exit(1);
    }

    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            fscanf(f, "%d", &grille[i][j]); // Lire chaque entier de la grille
        }
    }

    fclose(f);
}

void genererGrilleDepart(int grilleComplete[9][9], int grilleDepart[9][9], int nbCasesAVider) {
    // Copie la grille complète dans la grille départ
    copierDansGrilleJoueur(grilleComplete, grilleDepart);

    srand(time(NULL));  // Initialisation du random

    int count = 0;
    while (count < nbCasesAVider) {
        int ligne = rand() % 9;
        int colonne = rand() % 9;

        if (grilleDepart[ligne][colonne] != 0) { 
            grilleDepart[ligne][colonne] = 0;   // on vide la case
            count++;
        }
    }
}

void afficherGrille(int grille[9][9]){
    nettoyerEcran();
    printf("\n-------------------------\n");
    for(int ligne = 0; ligne < 9; ligne++){ // Parcours des lignes
        if(ligne % 3 == 0 && ligne != 0){ // Affiche une ligne horizontale toutes les 3 lignes
           printf("-------------------------\n");
        }
         for(int colonne = 0; colonne < 9; colonne++){ // Parcours des colonnes
            if (colonne% 3 == 0 || colonne == 0 || colonne == 9){ // Affiche une ligne verticale toutes les 3 colonnes
                printf("| ");
            }
            printf("%d ", grille[ligne][colonne]);
         }
         if (ligne !=8){
            printf("|\n|       |       |       |\n");
         }else{
            printf("|\n");
         }
    }
    printf("-------------------------\n");
    printf("\n");
}

