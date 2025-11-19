#include "../Headers/menu.h"
#include "../Headers/grille.h"
#include <windows.h> // Pour les couleurs sur Windows

int main()
{
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    // Changer la couleur en cyan brillant
    SetConsoleTextAttribute(hConsole, FOREGROUND_BLUE | FOREGROUND_GREEN | FOREGROUND_INTENSITY);

    int choix;
    int niveau;

    do {
    afficherMenuPrincipal();
    choix = choixMenu();


        switch(choix) {

            case 1:
                afficherNiveauxDifficulte();
                niveau = choixNiveauDifficulte();      /*Choisir le niveau de difficulté*/
                 while (getchar() != '\n') {}

                switch (niveau) {
                        case 1:

                        generer();
                        printf("\n    Appuyez sur une touche pour continuer...");
                        getchar(); // Nécessaire si un \n traîne dans le buffer
                        getchar(); // Attend l’appui d’une touche
                        printf("\n    Tu as choisi la difficulté facile");
                        break;

                        case 2:
                        generermoyen();
                        printf("Tu as choisi la difficulte normale");
                        printf("\n    Appuyez sur une touche pour continuer...");
                        getchar(); // Nécessaire si un \n traîne dans le buffer
                        getchar(); // Attend l’appui d’une touche

                        break;

                        case 3:
                        generer();
                        printf("\n    Appuyez sur une touche pour continuer...");
                        getchar(); // Nécessaire si un \n traîne dans le buffer
                        getchar(); // Attend l’appui d’une touche
                        printf("Tu as choisi la difficulté difficile");
                        break;

                        case 4:
                       /**/ afficherMenuPrincipal();
                        break;
                    }
                break;



            case 3:
                afficherAide();
                break;

            case 4:
                quitterJeu();
                break;

        }


    }while (choix!=4);



    /* choixNiveauDifficulte(); */

    // Remettre la couleur par défaut
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);
    return 0;
}
