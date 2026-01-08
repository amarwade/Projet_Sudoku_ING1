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
        if (ligne == 10) {
            return 10;
        }
        if (ligne < 1 || ligne > 9)
        {
            printf("\n    ===> Ligne non valide !   \n");
        } 
    } while (ligne < 1 || ligne > 10);

    return ligne;
}

int choixcolonne() {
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
        if (colonne == 10) {
            return 10;
        }
        if (colonne < 1 || colonne > 9)
        {
            printf("\n  ===> Colonne non valide !   \n");
        }
    } while (colonne < 1 || colonne > 9);

    printf("\n                                    ");
    return colonne;
}

int modifiervaleur()    {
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
            while (getchar() != '\n'); // vider le buffer
            chiffre = 0;
            // Message d'erreur
            position.X = 70;
            position.Y = 15;
            SetConsoleCursorPosition(hConsole, position);
            printf("    ===> Erreur de saisie !   \n");
        }
         else if (chiffre == 10) {
            return 10;
         }
        else if (chiffre < 1 || chiffre > 9){
            SetConsoleCursorPosition(hConsole, position);
            printf("  >>               \n");
            position.X = 60;
            position.Y = 15;
            SetConsoleCursorPosition(hConsole, position);
            printf("    ===> Choix non valide !   \n");}
    } while (chiffre < 1 || chiffre > 9);


    return chiffre;
}

