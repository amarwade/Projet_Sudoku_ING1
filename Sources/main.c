#include <windows.h> // Pour les couleurs sur Windows
#include "../Headers/menu.h"
#include "../Headers/grille.h"

int main()
{
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    // Changer la couleur en cyan brillant
    SetConsoleTextAttribute(hConsole, FOREGROUND_BLUE | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    
    int choix;
    int niveau;
    int grille[9][9];
    initGrille(grille);

    do {
        afficherMenuPrincipal();
        choix = choixMenu();
        while (getchar() != '\n'); // vider le buffer si nécessaire

        switch(choix) {

            case 1:
                afficherNiveauxDifficulte();
                niveau = choixNiveauDifficulte();      /*Choisir le niveau de difficulté*/

                switch (niveau) {
                    case 1:
                        printf("Tu as choisi la difficulté facile\n");
                        afficherGrille(grille);
                        {
                            int c;
                            while ((c = getchar()) != '\n' && c != EOF) {} // consommer éventuels résidus
                            printf("Appuyez sur Entrée pour revenir au menu...");
                            getchar(); // attendre l'utilisateur
                        }
                        break;

                    case 2:
                        printf("Tu as choisi la difficulté normale\n");
                        afficherGrille(grille);
                        {
                            int c;
                            while ((c = getchar()) != '\n' && c != EOF) {}
                            printf("Appuyez sur Entrée pour revenir au menu...");
                            getchar();
                        }
                        break;

                    case 3:
                        printf("Tu as choisi la difficulté difficile\n");
                        afficherGrille(grille);
                        {
                            int c;
                            while ((c = getchar()) != '\n' && c != EOF) {}
                            printf("Appuyez sur Entrée pour revenir au menu...");
                            getchar();
                        }
                        break;

                    case 4:
                        // retour au menu (sera affiché au prochain tour)
                        break;
                }
                break;

            case 3:
                afficherAide();
                break;

            case 4:
                // Remettre la couleur par défaut
                SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);
                quitterJeu();
                break;
        }

    } while (choix != 4);

    return 0;
}
