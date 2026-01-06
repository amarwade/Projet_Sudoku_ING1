#include "../Headers/grille.h"
#include "../Headers/menu.h"
#include "../Headers/saisie.h"
#include <windows.h>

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

void casemodifiable(int grilleJoueur[9][9], int ligne, int colonne, int valeur){
   if (grilleJoueur[ligne - 1][colonne - 1] == 0 ){
      grilleJoueur[ligne - 1][colonne - 1] = valeur;
    }else if (grilleJoueur[ligne - 1][colonne - 1] != 0) {
        COORD position;
        HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
        position.X = 60;
        position.Y = 23;
        SetConsoleCursorPosition(hConsole, position);
        printf("<<Cette case n'est pas modifiable>>");
        getchar();
        getchar(); /*Sinon le message passe trop vite */
    }                  

}

int ligneValide(int grille[9][9], int ligne){
    int chiffreVu[10] = {0};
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
    int chiffreVu[10] = {0};
    for(int i=0; i<9; i++){
        int n = grille[i][colonne];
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
    int chiffreVu[10] = {0};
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


bool grilleValide(int grille[9][9]){ // Vérifie si la grille joueur est valide
    for (int ligne = 0; ligne < 9; ligne++)
    {
        if(!ligneValide(grille, ligne)) return false;
    }
    for (int colonne = 0; colonne < 9; colonne++)
    {
        if(!colonneValide(grille, colonne)) return false;
    }
    for (int r = 0; r < 9; r += 3) {
        for (int c = 0; c < 9; c += 3) {
            if (!blocValide(grille, r, c)) return false;
        }
    }
    return true;
}
bool verifierGrilleComplete(int grille[9][9]) { // Vérifie si la grille joueurest complètement remplie
    for (int ligne = 0; ligne < 9; ligne++) {
        for (int colonne = 0; colonne < 9; colonne++) {
            if (grille[ligne][colonne] == 0) return false;
        }
    }
    return true;
}
