#include "../Headers/joueur.h"
#include "../Headers/menu.h"
#include "../Headers/grille.h"
#include "../Headers/saisie.h"
#include <windows.h> // Pour les couleurs sur Windows

void jouer(){
    int choix;
    int niveau;
    int grilleComplet[9][9];
    int grilleDepart[9][9];
    int grilleJoueur[9][9];
    int indexCase;

    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    do {
        SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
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
                       /* indexCase = demandeLigneColonne(); */
                         int continuer = 1; /* On a pas besoin de redefinir cette variable dans case 2 et 3 */
                        do {
                        afficherGrille(grilleJoueur);
                        int ligne, colonne, valeur;
                        ligne = choixLigne();
                        colonne = choixcolonne();
                        valeur = modifiervaleur();


                        if (ligne == 10 || valeur == 10 || colonne == 10){
                            continuer = 0;
                            break;
                        } /* Boucle tant qu'on a pas tapé 10 dans une des lignes */

                        if (grilleJoueur[ligne - 1][colonne - 1] == 0 ){
                        grilleJoueur[ligne - 1][colonne - 1] = valeur;
                        }
                        else if (grilleJoueur[ligne - 1][colonne - 1] != 0) {
                            COORD position;
                            HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
                             position.X = 60;
                                position.Y = 23;
                            SetConsoleCursorPosition(hConsole, position);
                        printf("<<Ce chiffre n'est pas modifiable>>");
                        getchar();
                        getchar(); /*Sinon le message passe trop vite */
                        }


                        afficherGrille(grilleJoueur);
                        }
                         while (continuer);




                        break;

                    case 2:
                        chargerGrilleComplete(grilleComplet, "grilleComplete.txt");
                        genererGrilleDepart(grilleComplet, grilleDepart, 50); // moyen : 50 cases vides
                        copierDansGrilleJoueur(grilleDepart, grilleJoueur);
                        afficherGrille(grilleJoueur);
                       /* indexCase = demandeLigneColonne(); */

                        do {
                        afficherGrille(grilleJoueur);
                        int ligne, colonne, valeur;
                        ligne = choixLigne();
                        colonne = choixcolonne();
                        valeur = modifiervaleur();


                        if (ligne == 10 || valeur == 10 || colonne == 10){
                            continuer = 0;
                            break;
                        }

                        if (grilleJoueur[ligne - 1][colonne - 1] == 0 ){
                        grilleJoueur[ligne - 1][colonne - 1] = valeur;
                        }
                        else if (grilleJoueur[ligne - 1][colonne - 1] != 0) {
                            COORD position;
                            HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

                             position.X = 60;
                                position.Y = 23;
                            SetConsoleCursorPosition(hConsole, position);
                        printf("<<Ce chiffre n'est pas modifiable>>");
                        getchar();
                        getchar(); /*Sinon le message passe trop vite */
                        }


                        afficherGrille(grilleJoueur);
                        }
                         while (continuer);


                        break;

                    case 3:
                        chargerGrilleComplete(grilleComplet, "grilleComplete.txt");
                        genererGrilleDepart(grilleComplet, grilleDepart, 60); // difficile : 60 cases vides
                        copierDansGrilleJoueur(grilleDepart, grilleJoueur);
                        afficherGrille(grilleJoueur);
                        afficherGrille(grilleJoueur);
                        /*indexCase = demandeLigneColonne();*/

                        do {
                        afficherGrille(grilleJoueur);
                        int ligne, colonne, valeur;
                        ligne = choixLigne();
                        colonne = choixcolonne();
                        valeur = modifiervaleur();


                        if (ligne == 10 || valeur == 10 || colonne == 10){
                            continuer = 0;
                            break;
                        }

                        if (grilleJoueur[ligne - 1][colonne - 1] == 0 ){
                        grilleJoueur[ligne - 1][colonne - 1] = valeur;
                        }
                        else if (grilleJoueur[ligne - 1][colonne - 1] != 0) {
                            COORD position;
                            HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

                             position.X = 60;
                                position.Y = 23;
                            SetConsoleCursorPosition(hConsole, position);
                        printf("<<Ce chiffre n'est pas modifiable>>");
                        getchar();
                        getchar(); /*Sinon le message passe trop vite */
                        }


                        afficherGrille(grilleJoueur);
                        }
                         while (continuer);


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
