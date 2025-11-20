#include "../Headers/joueur.h"
#include "../Headers/menu.h"
#include "../Headers/grille.h"
#include <windows.h> // Pour les couleurs sur Windows

void jouer(){
    int choix;
    int niveau;
    int grilleComplet[9][9];
    int grilleDepart[9][9];
    int grilleJoueur[9][9];
    
    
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
                        chargerGrilleComplete(grilleComplet, "grilleComplete.txt");
                        genererGrilleDepart(grilleComplet, grilleDepart, 40); // facile : 40 cases vides
                        copierDansGrilleJoueur(grilleDepart, grilleJoueur);
                        afficherGrille(grilleJoueur);
                        {
                            int c;
                            while ((c = getchar()) != '\n' && c != EOF) {}
                            printf("Appuyez sur Entree pour revenir au menu...");
                            getchar();
                        }
                        break;

                    case 2:
                        chargerGrilleComplete(grilleComplet, "grilleComplete.txt");
                        genererGrilleDepart(grilleComplet, grilleDepart, 50); // moyen : 50 cases vides
                        copierDansGrilleJoueur(grilleDepart, grilleJoueur);
                        afficherGrille(grilleJoueur);
                        {
                            int c;
                            while ((c = getchar()) != '\n' && c != EOF) {}
                            printf("Appuyez sur Entree pour revenir au menu...");
                            getchar();
                        }
                        break;

                    case 3:
                        chargerGrilleComplete(grilleComplet, "grilleComplete.txt");
                        genererGrilleDepart(grilleComplet, grilleDepart, 60); // difficile : 60 cases vides
                        copierDansGrilleJoueur(grilleDepart, grilleJoueur);
                        afficherGrille(grilleJoueur);
                        afficherGrille(grilleJoueur);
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