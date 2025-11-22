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
int ligneValide(int grille[9][9], int ligne){
    int chiffreVu[9] = {0};
    for(int i=0; i<9; i++){
        int n = grille[ligne][i];
        //verifier si chiffre valide
        if(n < 1 || n > 9){
            return 0;
        }
        //verifier s'il y'a un chiffre répété
        if(chiffreVu[n] == 1){
            return 0;
        }
        //apres chaque verification on met à 1 dans le tableau pour dire qu'on a deja verifié ce chiffre 
        chiffreVu[n] = 1;
    }
    return 1;
}
int colonneValide(int grille[9][9], int colonne){
    int chiffreVu[9] = {0};
    for(int i=0; i<9; i++){
        int n = grille[colonne][i];
        //verifier si chiffre valide
        if(n < 1 || n > 9){
            return 0;
        }
        //si on a deja vu le chiffre 
        if(chiffreVu[n] == 1){
            return 0;
        }
        //apres chaque verification on met à 1 dans le tableau chiffreVu pour dire qu'on a deja verifié ce chiffre 
        chiffreVu[n] = 1;
    }
    return 1;
}

int blocValide(int grille[9][9], int debutLigne, int debutColonne){
    int chiffreVu[9] = {0};
    for(int ligne=0; ligne < 3; ligne++){
        for (int colonne  = 0; colonne < 3; colonne++)
        {
            int n = grille[debutLigne + ligne][debutColonne + colonne];
            if(n < 1 || n > 9){
                return 0;
            }
            if(chiffreVu[n] == 1){
                return 0;
            }
            chiffreVu[n] = 1;
        }  
    }
    return 1;
}