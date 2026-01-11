#include "../Headers/menu.h"
#include <windows.h>

void afficherMenuPrincipal() {
    nettoyerEcran();
    printf("\n\n\n\n");
    printf("          SSSS   U   U  DDDD    OOO   K   K  U   U\n");
    printf("         S       U   U  D   D  O   O  K  K   U   U                     BIENVENUE AU JEU DE SUDOKU :\n");
    printf("          SSS    U   U  D   D  O   O  KKK    U   U\n");
    printf("             S   U   U  D   D  O   O  K  K   U   U\n");
    printf("         SSSS     UUU   DDDD    OOO   K   K   UUU\n");
    printf("\n\n\n\n");

    printf("        ***********************************************************\n");
    printf("        ***********************************************************\n");
    printf("        |||                     MENU PRINCIPAL                  |||\n");
    printf("        |||                                                     |||\n");
    printf("        |||         1 - Nouvelle Partie                         |||\n");
    printf("        |||         2 - Charger une partie                      |||\n");
    printf("        |||         3 - Aide                                    |||\n");
    printf("        |||         4 - Quitter                                 |||\n");
    printf("        |||                                                     |||\n");
    printf("        ***********************************************************\n");
    printf("        ***********************************************************\n\n");
}

void nettoyerEcran() {
    system("cls");
}

void quitterJeu() {
    nettoyerEcran();
    printf("Merci d'avoir joué ! Au revoir !\n");
    exit(0);
}

void afficherAide() {
    nettoyerEcran();

    printf("\n\n\n\n\n\n");
    printf("             ===============================================================================================\n");
    printf("             ==                                       AIDE DU JEU                                         ==\n");
    printf("             ===============================================================================================\n\n");

    printf("             ;---------------------------------------------------------------------------------------------;\n");
    printf("             |         BUT DU JEU                                                                          |\n");
    printf("             |---------------------------------------------------------------------------------------------|\n");
    printf("             |  Le but du jeu est de remplir la grille correctement en respectant les regles suivantes :   |\n");
    printf("             |       - Chaque ligne doit contenir tous les chiffres une seule fois.                        |\n");
    printf("             |       - Chaque colonne doit aussi contenir tous les chiffres une seule fois.                |\n");
    printf("             |       - Chaque region (ou sous-grille) doit contenir tous les chiffres une seule fois.      |\n");
    printf("             |---------------------------------------------------------------------------------------------|\n");
    printf("\n");

    printf("             ;---------------------------------------------------------------------------------------------;\n");
    printf("             |         COMMENT JOUER ?                                                                     |\n");
    printf("             |---------------------------------------------------------------------------------------------|\n");
    printf("             |       1. Choisissez une case vide de la grille.                                             |\n");
    printf("             |       2. Entrez un chiffre valide (de 1 a 9).                                               |\n");
    printf("             |       3. Si le chiffre est correct, il reste dans la case.                                  |\n");
    printf("             |       4. Si vous faites une erreur, vous pouvez corriger a tout moment.                     |\n");
    printf("             |       5. Le jeu se termine quand la grille est completement remplie et correcte.                        |\n");
    printf("             |---------------------------------------------------------------------------------------------|\n");
    printf("\n");

    printf("             ;---------------------------------------------------------------------------------------------;\n");
    printf("             |         CONSEILS                                                                            |\n");
    printf("             |---------------------------------------------------------------------------------------------|\n");
    printf("             |       - Commencez par les lignes ou colonnes les plus remplies.                             |\n");
    printf("             |       - Cherchez les chiffres qui n'ont qu'une seule position possible.                     |\n");
    printf("             |       - Prenez votre temps et evitez les suppositions.                                      |\n");
    printf("             |---------------------------------------------------------------------------------------------|\n");
    printf("\n");

    printf("             ==============================================================================================\n");
    printf("                                Appuyez sur une touche pour revenir au menu...\n");
    printf("             ==============================================================================================\n");

    getchar(); // Attend l’appui d’une touche
    getchar(); // Nécessaire si un \n traîne dans le buffer
}

void afficherNiveauxDifficulte() {
    nettoyerEcran();

    printf("\n\n\n\n");
    printf("             ====================================================\n");
    printf("             ||             NIVEAUX DE DIFFICULTE              ||\n");
    printf("             ====================================================\n");
    printf("             ||     1) Facile                                  ||\n");
    printf("             ||     2) Moyen                                   ||\n");
    printf("             ||     3) Difficile                               ||\n");
    printf("             ||     4) Retour au menu principal                ||\n");
    printf("             ====================================================\n");

}

int choixMenu() {
    int choix;
    COORD position;
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    // Affichage complet du cadre de saisie
    printf("\n");
    printf("           ***************************************************\n");
    printf("           **          Veuillez faire votre choix(1-4)      **\n");
    printf("           ***************************************************\n");
    printf("                                   <<   >>                 \n");
    do {
        // Positionne le curseur pour la saisie
        position.X = 38;
        position.Y = 29;
        SetConsoleCursorPosition(hConsole, position);

        // lecture et gestion des erreurs de saisie
        if (scanf("%d", &choix) != 1) {
            while (getchar() != '\n'); // vider le buffer
            choix = 0;
            // Message d'erreur
            printf("    ===> Erreur de saisie !   \n");
        } else if (choix < 1 || choix > 4){
        // Message d'erreur et effacement de l'ancienne saisie
            SetConsoleCursorPosition(hConsole, position);
            printf("  >>               \n");
            printf("    ===> Choix non valide !   \n");}
    } while (choix < 1 || choix > 4);

    return choix;
}

int choixNiveauDifficulte(){
    int choix;
    COORD position;
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    // Affichage complet du cadre de saisie
    printf("\n");
    printf("             ***************************************************\n");
    printf("             **          Veuillez faire votre choix(1-4)      **\n");
    printf("             ***************************************************\n");
    printf("                                    <<   >>                 \n");

    do {
        // Positionne le curseur pour la saisie
        position.X = 39;
        position.Y = 16;
        SetConsoleCursorPosition(hConsole, position);

        // lecture et gestion des erreurs de saisie
        if (scanf("%d", &choix) != 1) {
            while (getchar() != '\n'); // vider le buffer
            choix = 0;
            // Message d'erreur
            printf("    ===> Erreur de saisie !   \n");
        } else if (choix < 1 || choix > 4){
        // Message d'erreur et effacement de l'ancienne saisie
            SetConsoleCursorPosition(hConsole, position);
            printf("  >>               \n");
            printf("    ===> Choix non valide !   \n");}
    } while (choix < 1 || choix > 4);

    return choix;
}

