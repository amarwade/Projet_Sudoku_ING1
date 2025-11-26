#include "../Headers/menu.h"
#include "../Headers/saisie.h"
#include <windows.h> // Pour les couleurs sur Windows

/*
// Demande à l'utilisateur une ligne et une colonne (1-9) et retourne l'index de la case
int demandeLigneColonne() {
    int ligne, colonne;
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    // Couleur jaune
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);

    COORD position;

    printf("\n");
        printf("*****************************************\n");
        printf("**    Veuillez donner la ligne (1-9)   **\n");
        printf("*****************************************\n");
        printf("                 <<   >>                 \n");
    do
    {
        position.X = 20;
        position.Y = 27;
        SetConsoleCursorPosition(hConsole, position);
        printf("  >>                 \n");
        SetConsoleCursorPosition(hConsole, position);
        scanf("%d", &ligne);
        if (ligne < 1 || ligne > 9)
        {
            printf("\n    ===> Ligne non valide !   \n");
        }
    } while (ligne < 1 || ligne > 9);


    printf("\n");
        printf("*****************************************\n");
        printf("**   Veuillez donner la colonne (1-9)  **\n");
        printf("*****************************************\n");
        printf("                 <<   >>                 \n");
    do
    {
        position.X = 20;
        position.Y = 32;
        SetConsoleCursorPosition(hConsole, position);
        printf("  >>                 \n");
        SetConsoleCursorPosition(hConsole, position);
        scanf("%d", &colonne);
        if (colonne < 1 || colonne > 9)
        {
            printf("    ===> Colonne non valide !   \n");
        }
    } while (colonne < 1 || colonne > 9);

    // Retour à la couleur par défaut (gris)
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);

    // Conversion ligne/colonne → index (0 à 80)
    return (ligne - 1) * 9 + (colonne - 1);
} */

int choixLigne() {
    int choixl;
    COORD position;
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    // Affichage complet du cadre de saisie

    printf("\n");
    position.X = 40;
        position.Y = 1;
        SetConsoleCursorPosition(hConsole, position);
    printf("***********************************************\n");
    position.Y = 2;
    SetConsoleCursorPosition(hConsole, position);
    printf("**    Veuillez choisir un numero de ligne :  **\n");
    position.Y = 3;
    SetConsoleCursorPosition(hConsole, position);
    printf("***********************************************\n");
    position.Y = 4;
    SetConsoleCursorPosition(hConsole, position);
    printf("                 <<   >>                 \n");

    do {
        // Positionne le curseur pour la saisie
        position.X = 60;
        position.Y = 4;
        SetConsoleCursorPosition(hConsole, position);

        // lecture et gestion des erreurs de saisie
        if (scanf("%d", &choixl) != 1) {
            while (getchar() != '\n'); // vider le buffer
            choixl = 0;
            // Message d'erreur
            position.X = 60;
            position.Y = 25;
            SetConsoleCursorPosition(hConsole, position);
            printf("    ===> Erreur de saisie !   \n");
        }
         else if (choixl == 10) {
            return 10;}
        else if (choixl < 1 || choixl > 9){
                position.X = 60;
            position.Y = 25;
            SetConsoleCursorPosition(hConsole, position);
            printf("    ===> Choix non valide !   \n");}
    } while (choixl < 1 || choixl > 9);

    return choixl;


}

int choixcolonne() {
    int choixc;
    COORD position;
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    // Affichage complet du cadre de saisie
    printf("\n");
    position.X = 40;
    position.Y = 7;
    SetConsoleCursorPosition(hConsole, position);
    printf("*************************************************\n");
    position.Y = 8;
    SetConsoleCursorPosition(hConsole, position);
    printf("**    Veuillez choisir un numero de colonne :  **\n");
    position.Y = 9;
    SetConsoleCursorPosition(hConsole, position);
    printf("*************************************************\n");
    position.Y = 10;
    SetConsoleCursorPosition(hConsole, position);
    printf("                 <<   >>                 \n");

    do {
        // Positionne le curseur pour la saisie
        position.X = 60;
        position.Y = 10;
        SetConsoleCursorPosition(hConsole, position);

        // lecture et gestion des erreurs de saisie
        if (scanf("%d", &choixc) != 1) {
            while (getchar() != '\n'); // vider le buffer
            choixc = 0;
            // Message d'erreur
            position.X = 60;
            position.Y = 25;
            SetConsoleCursorPosition(hConsole, position);
            printf("    ===> Erreur de saisie !   \n");
        }
         else if (choixc == 10) {
            return 10;
         }
        else if (choixc < 1 || choixc > 9){
                position.X = 60;
            position.Y = 25;
            SetConsoleCursorPosition(hConsole, position);
            printf("    ===> Choix non valide !   \n");}
    } while (choixc < 1 || choixc > 9);

    return choixc;
}

int modifiervaleur()    {
    int chiffre;
    COORD position;
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    // Affichage complet du cadre de saisie
    printf("\n");
    position.X = 40;
    position.Y = 13;
    SetConsoleCursorPosition(hConsole, position);
    printf("*************************************************\n");
    position.Y = 14;
    SetConsoleCursorPosition(hConsole, position);
    printf("**    Veuillez saisir un chiffre entre 1 et 9 :**\n");
    position.Y = 15;
    SetConsoleCursorPosition(hConsole, position);
    printf("*************************************************\n");
    position.Y = 16;
    SetConsoleCursorPosition(hConsole, position);
    printf("                 <<   >>                 \n");
      position.X = 60;
      position.Y = 20;
      SetConsoleCursorPosition(hConsole, position);
     printf("<<Tapez 10 pour sortir>>");


    do {
        // Positionne le curseur pour la saisie
        position.X = 60;
        position.Y = 16;
        SetConsoleCursorPosition(hConsole, position);

        // lecture et gestion des erreurs de saisie
        if (scanf("%d", &chiffre) != 1) {
            while (getchar() != '\n'); // vider le buffer
            chiffre = 0;
            // Message d'erreur
            position.X = 60;
            position.Y = 25;
            SetConsoleCursorPosition(hConsole, position);
            printf("    ===> Erreur de saisie !   \n");
        }
         else if (chiffre == 10) {
            return 10;
         }
        else if (chiffre < 1 || chiffre > 9){
                position.X = 60;
            position.Y = 25;
            SetConsoleCursorPosition(hConsole, position);
            printf("    ===> Choix non valide !   \n");}
    } while (chiffre < 1 || chiffre > 9);


    return chiffre;



}

