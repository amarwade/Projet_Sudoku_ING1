#include "../Headers/menu.h"
#include "../Headers/saisie.h"
#include <windows.h> // Pour les couleurs sur Windows

int choixLigne() {
    int ligne;
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    // Couleur jaune
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);

    COORD position;

    printf("\n");
        printf("*****************************************\n");
        printf("**    Veuillez donner la ligne (1-9)   **\n");
        printf("*****************************************\n");
        printf("**               <<   >>               **\n");
        printf("*****************************************\n");
    do
    {
        position.X = 20;
        position.Y = 27;
        SetConsoleCursorPosition(hConsole, position);
        printf("  >>               **\n");
        SetConsoleCursorPosition(hConsole, position);
        scanf("%d", &ligne);
        if (ligne < 1 || ligne > 9)
        {
            printf("\n    ===> Ligne non valide !   \n");
        }  
    } while (ligne < 1 || ligne > 9);

    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);


    return ligne;
}

int choixcolonne() {
    int colonne;
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    // Couleur jaune
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    COORD position;
    printf("\n");
        printf("*****************************************\n");
        printf("**   Veuillez donner la colonne (1-9)  **\n");
        printf("*****************************************\n");
        printf("**               <<   >>               **\n");
        printf("*****************************************\n");
    do
    {
        position.X = 20;
        position.Y = 32;
        SetConsoleCursorPosition(hConsole, position);
        printf("  >>               **\n");
        SetConsoleCursorPosition(hConsole, position);
        scanf("%d", &colonne);
        if (colonne < 1 || colonne > 9)
        {
            printf("\n  ===> Colonne non valide !   \n");
        }
    } while (colonne < 1 || colonne > 9);

    // Retour à la couleur par défaut (gris)
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);

    return colonne;
}

int modifiervaleur()    {
    int chiffre;
    COORD position;
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    // Affichage complet du cadre de saisie
    printf("\n\n");
    position.X = 40;
    position.Y = 13;
    SetConsoleCursorPosition(hConsole, position);
    printf("**********************************************\n");
    position.Y = 14;
    SetConsoleCursorPosition(hConsole, position);
    printf("**  Veuillez saisir un chiffre entre(1-9):  **\n");
    position.Y = 15;
    SetConsoleCursorPosition(hConsole, position);
    printf("**********************************************\n");
    position.Y = 16;
    SetConsoleCursorPosition(hConsole, position);
    printf("                 <<   >>                 \n");
    position.X = 60;
    position.Y = 20;
    SetConsoleCursorPosition(hConsole, position);
    printf("*******************************************\n");
    position.Y = 21;
    SetConsoleCursorPosition(hConsole, position);
    printf("**     tapez 10 pour sortir du jeu       **\n");
    position.Y = 22;
    SetConsoleCursorPosition(hConsole, position);
    printf("*******************************************\n");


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

