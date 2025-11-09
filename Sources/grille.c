#include "../Headers/grille.h"
#include "../Headers/menu.h"

void initGrille(int grille[9][9]){
    for(int ligne = 0; ligne < 9; ligne++){
        for(int colonne = 0; colonne < 9; colonne++){
            grille[ligne][colonne] = 0;
        }
    }
}


void afficherGrille(int grille[9][9]){
    nettoyerEcran();
    printf("\n");
    for(int ligne = 0; ligne < 9; ligne++){
        if(ligne % 3 == 0 && ligne != 0){
           printf("--------------\n");
        }
         for(int colonne = 0; colonne < 9; colonne++){
            if (colonne% 3 == 0 && colonne != 0){
                printf("| ");
            }
            printf("%d", grille[ligne][colonne]);
         }
         printf("\n");
    }
    printf("\n");
}
