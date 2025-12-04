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
    int continuer = 1;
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
                    //NIVEAU FACILE
                    case 1:
                        chargerGrilleComplete(grilleComplet, "grilleComplete.txt");
                        genererGrilleDepart(grilleComplet, grilleDepart, 40); // facile : 40 cases vides
                        copierDansGrilleJoueur(grilleDepart, grilleJoueur);
                        do {
                            afficherGrille(grilleJoueur);
                            int ligne, colonne, valeur;
                            ligne = choixLigne();
                            colonne = choixcolonne();
                            valeur = modifiervaleur();
                            if (valeur == 10){
                                continuer = 0;
                                break;
                            } 

                            casemodifiable(grilleJoueur, ligne, colonne, valeur);
                            if (verifierFinPartie(grilleJoueur))
                            {
                                continuer = 0;
                                break;
                            }
                            
                        }while (continuer);
                        break;

                    //NIVEAU MOYEN
                    case 2:
                        chargerGrilleComplete(grilleComplet, "grilleComplete.txt");
                        genererGrilleDepart(grilleComplet, grilleDepart, 50); // moyen : 50 cases vides
                        copierDansGrilleJoueur(grilleDepart, grilleJoueur);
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

                            casemodifiable(grilleJoueur, ligne, colonne, valeur);
                            if(verifierFinPartie(grilleJoueur)){
                                continuer = 0;
                                break;
                            }
                        }while (continuer);
                        break;

                    //NIVEAU DIFFICILE
                    case 3:
                        chargerGrilleComplete(grilleComplet, "grilleComplete.txt");
                        genererGrilleDepart(grilleComplet, grilleDepart, 60); // difficile : 60 cases vides
                        copierDansGrilleJoueur(grilleDepart, grilleJoueur);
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

                            casemodifiable(grilleJoueur, ligne, colonne, valeur);
                            if (verifierFinPartie(grilleJoueur))
                            {
                                continuer = 0;
                                break;
                            }
                        }while (continuer);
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
                // Remettre la couleur par défaut et quitter
                SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);
                quitterJeu();
                break;
        }

    } while (choix != 4);
}
int verifierFinPartie(int grilleJoueur[9][9]){
    if(!verifierGrilleComplete(grilleJoueur)){
        return 0; // pas encore fini
    }

    afficherGrille(grilleJoueur);
    if(grilleValide(grilleJoueur)){
        printf("\n Felicitations ! vous avez rempli toute la grille correctement!\n");
    }else{
        printf("\nLa grille est complete, mais elle contient des erreurs.\n");
    }

    printf("\n Appuyez sur une touche pour revenir au menu...\n");
    while(getchar() != '\n');
    getchar();

    return 1;
}
