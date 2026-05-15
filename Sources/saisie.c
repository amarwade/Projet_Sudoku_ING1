#include "../Headers/menu.h"
#include "../Headers/saisie.h"
#include <windows.h> // Pour les couleurs sur Windows

int choixLigne() {
    int ligne;
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);//

    COORD position;

    printf("\n\n\n\n\n\n");
    printf("*****************************************\n");
    printf("**    Veuillez donner la ligne (1-9)   **\n");
    printf("*****************************************\n");
    printf("**               <<   >>               **\n");
    printf("*****************************************\n");
    do
    {
        position.X = 20;
        position.Y = 29;
        SetConsoleCursorPosition(hConsole, position);
        printf("  >>               **\n"); // Effacer l'ancienne saisie
        SetConsoleCursorPosition(hConsole, position);
        scanf("%d", &ligne);
        if (ligne == VALEUR_SORTIE) {
            return VALEUR_SORTIE;
        }
        if (ligne < VALEUR_MIN || ligne > VALEUR_MAX)
        {
            printf("\n    ===> Ligne non valide !   \n");
        } 
    } while (ligne < VALEUR_MIN || ligne > VALEUR_SORTIE);

    return ligne;
}

int choixColonne() {
    int colonne;
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    COORD position;
    printf("*****************************************\n");
    printf("**   Veuillez donner la colonne (1-9)  **\n");
    printf("*****************************************\n");
    printf("**               <<   >>               **\n");
    printf("*****************************************\n");
    do
    {
        position.X = 20;
        position.Y = 33;
        SetConsoleCursorPosition(hConsole, position);
        printf("  >>               **\n"); // Effacer l'ancienne saisie
        SetConsoleCursorPosition(hConsole, position);
        scanf("%d", &colonne);
        if (colonne == VALEUR_SORTIE) {
            return VALEUR_SORTIE;
        }
        if (colonne < VALEUR_MIN || colonne > VALEUR_MAX)
        {
            printf("\n  ===> Colonne non valide !   \n");
        }
    } while (colonne < VALEUR_MIN || colonne > VALEUR_MAX);

    printf("\n                                    ");
    return colonne;
}

int modifierValeur()    {
    int chiffre;
    COORD position;
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    // Affichage complet du cadre de saisie
    printf("\n\n");
    position.X = 60;
    position.Y = 10;
    SetConsoleCursorPosition(hConsole, position);
    printf("**********************************************\n");
    position.Y = 11;
    SetConsoleCursorPosition(hConsole, position);
    printf("**  Veuillez saisir un chiffre entre(1-9):  **\n");
    position.Y = 12;
    SetConsoleCursorPosition(hConsole, position);
    printf("**********************************************\n");
    position.Y = 13;
    SetConsoleCursorPosition(hConsole, position);
    printf("                  <<   >>                 \n");


    do {
        // Positionne le curseur pour la saisie
        position.X = 81;
        position.Y = 13;
        SetConsoleCursorPosition(hConsole, position);

        // lecture et gestion des erreurs de saisie
        if (scanf("%d", &chiffre) != 1) { // Si la saisie n'est pas un entier
            viderBuffer();
            chiffre = 0;
            // Message d'erreur
            position.X = 70;
            position.Y = 15;
            SetConsoleCursorPosition(hConsole, position);
            printf("    ===> Erreur de saisie !   \n");
        }
         else if (chiffre == VALEUR_SORTIE) {
            return VALEUR_SORTIE;
         }
        else if (chiffre < VALEUR_MIN || chiffre > VALEUR_MAX){
            SetConsoleCursorPosition(hConsole, position);
            printf("  >>               \n");
            position.X = 60;
            position.Y = 15;
            SetConsoleCursorPosition(hConsole, position);
            printf("    ===> Choix non valide !   \n");}
    } while (chiffre < VALEUR_MIN || chiffre > VALEUR_MAX);


    return chiffre;
}

