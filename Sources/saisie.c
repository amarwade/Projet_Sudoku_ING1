
#include "../Headers/saisie.h"
#include <windows.h> // Pour les couleurs sur Windows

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
}
