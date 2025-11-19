#include "../Headers/joueur.h"
#include "../Headers/menu.h"
#include "../Headers/grille.h"
#include <windows.h> // Pour les couleurs sur Windows

void jouer(){
    int choix;
    int niveau;
    int grille[9][9];
    initGrille(grille);

    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    // Changer la couleur en cyan brillant
    SetConsoleTextAttribute(hConsole, FOREGROUND_BLUE | FOREGROUND_GREEN | FOREGROUND_INTENSITY);

    do {
        afficherMenuPrincipal();
        choix = choixMenu();
        while (getchar() != '\n'); // vider le buffer si nécessaire

        switch(choix) {

            case 1:
                afficherNiveauxDifficulte();
                niveau = choixNiveauDifficulte();      //Choisir le niveau de difficulté

                switch (niveau) {
                    case 1:
                        printf("Tu as choisi la difficulté facile\n");
                        genererfacile(grille);
                        {
                            int c;
                            while ((c = getchar()) != '\n' && c != EOF) {} // consommer éventuels résidus
                            printf("Appuyez sur Entree pour revenir au menu...");
                            getchar(); // attendre l'utilisateur
                        }
                        break;

                    case 2:
                        printf("Tu as choisi la difficulté normale\n");
                        generermoyen(grille);
                        {
                            int c;
                            while ((c = getchar()) != '\n' && c != EOF) {}
                            printf("Appuyez sur Entree pour revenir au menu...");
                            getchar();
                        }
                        break;

                    case 3:
                        printf("Tu as choisi la difficulté difficile\n");
                        genererdifficile(grille);
                        {
                            int c;
                            while ((c = getchar()) != '\n' && c != EOF) {}
                            printf("Appuyez sur Entree pour revenir au menu...");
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
}
