#include "../Headers/grille.h"
#include "../Headers/menu.h"
#include "../Headers/saisie.h"
#include <windows.h>

void copierDansGrilleJoueur(int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE], int grilleJoueur[TAILLE_GRILLE][TAILLE_GRILLE]) {
    for (int i = 0; i < TAILLE_GRILLE; i++) {
        for (int j = 0; j < TAILLE_GRILLE; j++) {
            grilleJoueur[i][j] = grilleDepart[i][j];
        }
    }
}

int chargerGrilleComplete(int grille[TAILLE_GRILLE][TAILLE_GRILLE], const char *fichier) {
    FILE *f = fopen(fichier, "r");
    if (!f) {
        printf("Erreur : impossible d'ouvrir %s\n", fichier);
        return 0;
    }

    for (int i = 0; i < TAILLE_GRILLE; i++) {
        for (int j = 0; j < TAILLE_GRILLE; j++) {
            fscanf(f, "%d", &grille[i][j]); // Lire chaque entier de la grille
        }
    }

    fclose(f);
    return 1;
}

void genererGrilleDepart(int grilleComplete[TAILLE_GRILLE][TAILLE_GRILLE], int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE], int nbCasesAVider) {
    // Copie la grille complète dans la grille départ
    copierDansGrilleJoueur(grilleComplete, grilleDepart);

    srand(time(NULL));  // Initialisation du random

    int count = 0;
    while (count < nbCasesAVider) {
        int ligne = rand() % TAILLE_GRILLE;
        int colonne = rand() % TAILLE_GRILLE;

        if (grilleDepart[ligne][colonne] != 0) {
            grilleDepart[ligne][colonne] = 0;   // on vide la case
            count++;
        }
    }
}


void afficherGrille(int grille[TAILLE_GRILLE][TAILLE_GRILLE], int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE], bool highlightErrors) {
    nettoyerEcran();
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    
    int i, j;
    printf("\n\n\n\n");
    // Numéros de colonnes
    printf("     ");
    for (j = 0; j < TAILLE_GRILLE; j++) {
        printf(" %d  ", j + 1);
    }
    printf("\n");

    // Ligne supérieure
    printf("   ┌");
    for (j = 0; j < TAILLE_GRILLE; j++) {
        printf("───");
        if (j == TAILLE_GRILLE - 1) printf("┐");
        else printf("┬");
    }
    printf("\n");

    for (i = 0; i < TAILLE_GRILLE; i++) {
        // Numéro de ligne
        printf(" %d │", i + 1);

        for (j = 0; j < TAILLE_GRILLE; j++) {
            if (grille[i][j] == 0)
                printf("   ");
            else { // Affichage avec mise en évidence des erreurs et des cases correctes
                if (grilleDepart[i][j] != 0) {
                    // Case non modifiable : toujours en vert
                    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_INTENSITY);
                } else if (highlightErrors) {
                    // Case modifiable avec highlighting activé
                    if (celluleEnErreur(grille, i, j)) {
                        SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_INTENSITY); //Rouge pour les erreurs
                    } else {
                        SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_INTENSITY); //Vert pour les cases correctes
                    }
                }
                printf(" %d ", grille[i][j]);
                if (grilleDepart[i][j] != 0 || highlightErrors) {
                    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE); // Remettre la couleur par défaut
                }
            } 

            printf("│");
        }
        printf("\n");

        // Séparations horizontales
        if (i == TAILLE_GRILLE - 1) {
            printf("   └");
            for (j = 0; j < TAILLE_GRILLE; j++) {
                printf("───");
                if (j == TAILLE_GRILLE - 1) printf("┘");
                else printf("┴");
            }
        } else {
            printf("   ├");
            for (j = 0; j < TAILLE_GRILLE; j++) {
                printf("───");
                if (j == TAILLE_GRILLE - 1) printf("┤");
                else printf("┼");
            }
        }
        printf("\n");
    }

    // Indication pour quitter le jeu
    COORD position;
    position.X = 60;
    position.Y = 17;
    SetConsoleCursorPosition(hConsole, position);
    printf("*******************************************\n");
    position.Y = 18;
    SetConsoleCursorPosition(hConsole, position);
    printf("**     tapez %d pour sortir du jeu       **\n", VALEUR_SORTIE);
    position.Y = 19;
    SetConsoleCursorPosition(hConsole, position);
    printf("*******************************************\n");
}


void caseModifiable(int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE], int grilleJoueur[TAILLE_GRILLE][TAILLE_GRILLE], int ligne, int colonne, int valeur){
   if (grilleDepart[ligne - 1][colonne - 1] == 0 ){
      grilleJoueur[ligne - 1][colonne - 1] = valeur;
    }else if (grilleDepart[ligne - 1][colonne - 1] != 0) {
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

int ligneValide(int grille[TAILLE_GRILLE][TAILLE_GRILLE], int ligne){
    int chiffreVu[TAILLE_GRILLE + 1] = {0};
    for(int i=0; i<TAILLE_GRILLE; i++){
        int n = grille[ligne][i];
        //verifier si chiffre valide
        if(n < VALEUR_MIN || n > VALEUR_MAX){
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

int colonneValide(int grille[TAILLE_GRILLE][TAILLE_GRILLE], int colonne){
    int chiffreVu[TAILLE_GRILLE + 1] = {0};
    for(int i=0; i<TAILLE_GRILLE; i++){
        int n = grille[i][colonne];
        //verifier si chiffre valide
        if(n < VALEUR_MIN || n > VALEUR_MAX){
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

int blocValide(int grille[TAILLE_GRILLE][TAILLE_GRILLE], int debutLigne, int debutColonne){
    int chiffreVu[TAILLE_GRILLE + 1] = {0};
    for(int ligne=0; ligne < TAILLE_BLOC; ligne++){
        for (int colonne  = 0; colonne < TAILLE_BLOC; colonne++)
        {
            int n = grille[debutLigne + ligne][debutColonne + colonne];
            if(n < VALEUR_MIN || n > VALEUR_MAX){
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


bool grilleValide(int grille[TAILLE_GRILLE][TAILLE_GRILLE]){ // Vérifie si la grille joueur est valide
    for (int ligne = 0; ligne < TAILLE_GRILLE; ligne++)
    {
        if(!ligneValide(grille, ligne)) return false;
    }
    for (int colonne = 0; colonne < TAILLE_GRILLE; colonne++)
    {
        if(!colonneValide(grille, colonne)) return false;
    }
    for (int r = 0; r < TAILLE_GRILLE; r += TAILLE_BLOC) {
        for (int c = 0; c < TAILLE_GRILLE; c += TAILLE_BLOC) {
            if (!blocValide(grille, r, c)) return false;
        }
    }
    return true;
}
bool verifierGrilleComplete(int grille[TAILLE_GRILLE][TAILLE_GRILLE]) { // Vérifie si la grille joueurest complètement remplie
    for (int ligne = 0; ligne < TAILLE_GRILLE; ligne++) {
        for (int colonne = 0; colonne < TAILLE_GRILLE; colonne++) {
            if (grille[ligne][colonne] == 0) return false;
        }
    }
    return true;
}

bool celluleEnErreur(int grille[TAILLE_GRILLE][TAILLE_GRILLE], int ligne, int colonne) { //
    int val = grille[ligne][colonne];
    if (val == 0) return false; 
    //
    int count = 0;
    for(int j=0; j<TAILLE_GRILLE; j++) if(grille[ligne][j] == val) count++;
    if(count > 1) return true;
    
    count = 0;
    for(int i=0; i<TAILLE_GRILLE; i++) if(grille[i][colonne] == val) count++;
    if(count > 1) return true;
    
    int startL = (ligne/TAILLE_BLOC)*TAILLE_BLOC;
    int startC = (colonne/TAILLE_BLOC)*TAILLE_BLOC;
    count = 0;
    for(int i=0; i<TAILLE_BLOC; i++) for(int j=0; j<TAILLE_BLOC; j++) if(grille[startL+i][startC+j] == val) count++;
    if(count > 1) return true;
    return false;
}
