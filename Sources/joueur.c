#include "../Headers/joueur.h"
#include "../Headers/menu.h"
#include "../Headers/grille.h"
#include "../Headers/saisie.h"
#include <windows.h> // Pour les couleurs sur Windows

void jouer(){ // Fonction principale de jeu
    int choix;
    int niveau;
    int grilleComplet[TAILLE_GRILLE][TAILLE_GRILLE];
    int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE];
    int grilleJoueur[TAILLE_GRILLE][TAILLE_GRILLE];
    int continuer = 1; // Variable pour contrôler la boucle de jeu

    do {
        afficherMenuPrincipal();
        choix = choixMenu();
        viderBuffer();
        continuer = 1; // Réinitialiser continuer pour chaque nouvelle partie
        switch(choix) {
            case 1:
                afficherNiveauxDifficulte();
                niveau = choixNiveauDifficulte();      //Choisir le niveau de difficulté

                switch (niveau) {
                    //NIVEAU FACILE
                    case 1:
                        jouerNiveau(grilleComplet, grilleDepart, grilleJoueur, &continuer, 2);
                        break;

                    //NIVEAU MOYEN
                    case 2:
                        jouerNiveau(grilleComplet, grilleDepart, grilleJoueur, &continuer, 40);
                        break;

                    //NIVEAU DIFFICILE
                    case 3:
                        jouerNiveau(grilleComplet, grilleDepart, grilleJoueur, &continuer, 50);
                        break;

                    case 4:
                        // retour au menu (sera affiché au prochain tour)
                        break;
                }
                break;

            case 2:
                jouerSauvegarde(grilleDepart, grilleJoueur, &continuer);
            break;

            case 3:
                afficherAide();
                break;

            case 4:
                quitterJeu();
                break;
        }

    } while (choix != 4);
}

void boucleDeJeu(int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE], int grilleJoueur[TAILLE_GRILLE][TAILLE_GRILLE], int *continuer, bool afficherErreurs) {
    bool messageErreurAffiche = false; // Pour n'afficher le message d'erreur qu'une seule fois
    do {
        bool shouldHighlight = afficherErreurs || (verifierGrilleComplete(grilleJoueur) && !grilleValide(grilleJoueur));
        afficherGrille(grilleJoueur, grilleDepart, shouldHighlight);
        int ligne, colonne, valeur;
        ligne = choixLigne();
        if (ligne == VALEUR_SORTIE)
        {
            quitterPartieAvecSauvegarde(ligne, grilleDepart, grilleJoueur);
            break;
        }

        colonne = choixColonne();
        if (colonne == VALEUR_SORTIE)
        {
            quitterPartieAvecSauvegarde(colonne, grilleDepart, grilleJoueur);
            break;
        }

        valeur = modifierValeur();
        if (valeur == VALEUR_SORTIE)
        {
            quitterPartieAvecSauvegarde(valeur, grilleDepart, grilleJoueur);
            break;
        }
        caseModifiable(grilleDepart, grilleJoueur, ligne, colonne, valeur);

        // Réinitialiser le flag d'erreur si l'utilisateur modifie une case
        if (grilleDepart[ligne - 1][colonne - 1] == 0) {
            messageErreurAffiche = false;
        }

        COORD position;
        HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
        if (verifierGrilleComplete(grilleJoueur)) {
            if (grilleValide(grilleJoueur)) {

                position.X = 50;
                position.Y = 25;
                SetConsoleCursorPosition(hConsole, position);
                printf("Felicitations ! vous avez rempli toute la grille correctement!\n");
                position.Y = 26;
                SetConsoleCursorPosition(hConsole, position);
                printf("Appuyez sur une touche pour revenir au menu...");
                viderBuffer();
                getchar();
                *continuer = 0;
                break;
            } else if (!messageErreurAffiche) {
                // N'afficher le message d'erreur que si ce n'est pas déjà fait
                position.X = 50;
                position.Y = 25;
                SetConsoleCursorPosition(hConsole, position);
                printf(" La grille est complete mais invalide. Corrigez.\n");
                position.Y = 26;
                SetConsoleCursorPosition(hConsole, position);
                printf(" Appuyez sur une touche pour continuer...\n");
                viderBuffer();
                viderBuffer();
                messageErreurAffiche = true;
            }
        }
    } while (*continuer);
}

void jouerNiveau(int grilleComplet[TAILLE_GRILLE][TAILLE_GRILLE], int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE], int grilleJoueur[TAILLE_GRILLE][TAILLE_GRILLE], int *continuer, int nbreCasesAVider) {
    if (!chargerGrilleComplete(grilleComplet, "grilleComplete.txt")) {
        printf("Erreur lors du chargement de la grille. Retour au menu.\n");
        viderBuffer();
        getchar();
        return;
    }
    genererGrilleDepart(grilleComplet, grilleDepart, nbreCasesAVider);
    copierDansGrilleJoueur(grilleDepart, grilleJoueur);
    boucleDeJeu(grilleDepart, grilleJoueur, continuer, false);
}

void quitterPartieAvecSauvegarde(int val, int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE], int grilleJoueur[TAILLE_GRILLE][TAILLE_GRILLE]) {
            nettoyerEcran();
            if (demanderSauvegarde()) {
                sauvegarderGrilleJoueur(grilleDepart, grilleJoueur, "sauvegardePartie.txt");
            }
}

int demanderSauvegarde(){ // Demande à l'utilisateur s'il veut sauvegarder avant de quitter
    COORD position;
    char reponse;
    printf("\n==============================================================================\n");
    printf("\n**                       Sauvegarde de la partie                            **\n");
    printf("**      Voulez-vous sauvegarder votre partie avant de quitter ? (O/N) :     **\n");
    printf("\n==============================================================================\n");
    printf("\n                                  << >>                                       \n");
    position.X = 36;
    position.Y = 8;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), position); //
    scanf(" %c", &reponse);
    reponse = toupper(reponse);
    while (reponse != 'O' && reponse != 'N') {
        printf("\n==> Reponse invalide. Veuillez entrer 'O' pour Oui ou 'N' pour Non : ");
        SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), position);
        scanf(" %c", &reponse);
        reponse = toupper(reponse);
    }
    return (reponse == 'O'); // Retourne 1 si oui, 0 si non
}

void sauvegarderGrilleJoueur(int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE], int grilleJoueur[TAILLE_GRILLE][TAILLE_GRILLE], const char *nomFichier) { // Sauvegarde la grille du joueur dans un fichier
    FILE *fichier = fopen(nomFichier, "w"); // Ouverture en écriture

    if (fichier == NULL) {
        printf("Erreur : Impossible d'ouvrir le fichier %s\n", nomFichier);
        return;
    }

    // Écriture de la grille départ dans le fichier
    for (int i = 0; i < TAILLE_GRILLE; i++) {
        for (int j = 0; j < TAILLE_GRILLE; j++) {
            fprintf(fichier, "%d", grilleDepart[i][j]);

            if (j < 8) {
                fprintf(fichier, " "); // espace entre les valeurs
            }
        }
        fprintf(fichier, "\n"); // nouvelle ligne après chaque rangée
    }

    // Écriture de la grille joueur dans le fichier
    for (int i = 0; i < TAILLE_GRILLE; i++) {
        for (int j = 0; j < TAILLE_GRILLE; j++) {
            fprintf(fichier, "%d", grilleJoueur[i][j]);

            if (j < 8) {
                fprintf(fichier, " "); // espace entre les valeurs
            }
        }
        fprintf(fichier, "\n"); // nouvelle ligne après chaque rangée
    }

    fclose(fichier);

    printf("\n>>> La partie a ete sauvegardee. Tu peux le continuer en allant sur la menu principale. \n" );

    // Attendre que l'utilisateur appuie sur une touche
    printf("Appuyez sur une touche pour aller au menu principal ...\n");
    viderBuffer();
    getchar();

}

int verifierexistencesauvegarde(){ //renvoie 1 si la sauvegarde existe et n'est pas vide, sinon 0
    const char *nomFichier = "sauvegardePartie.txt";
    FILE *fichier = fopen(nomFichier, "r");

    if (fichier == NULL) {
        printf("La sauvegarde n'existe pas\n");
        return 0;
    }

    int c = fgetc(fichier); // Lire un caractère du fichier
    if (c == EOF) { // Vérifier si le fichier est vide
        nettoyerEcran();
        printf("il n'y a pas de sauvegarde disponible.\n");
        printf("\n");
        printf("Appuyez sur une touche pour aller au menu principal ...\n");
        viderBuffer();

        fclose(fichier);
        return 0;
    }

    fclose(fichier);

    return 1;
}

int chargerGrilleDepuisFichier(int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE], int grilleJoueur[TAILLE_GRILLE][TAILLE_GRILLE], const char *fichier) {
    FILE *f = fopen(fichier, "r");
    if (!f) {
        printf("Erreur : impossible d'ouvrir %s\n", fichier);
        return 0;
    }

    for (int i = 0; i < TAILLE_GRILLE; i++) {
        for (int j = 0; j < TAILLE_GRILLE; j++) {
            fscanf(f, "%d", &grilleDepart[i][j]);
        }
    }

    for (int i = 0; i < TAILLE_GRILLE; i++) {
        for (int j = 0; j < TAILLE_GRILLE; j++) {
            fscanf(f, "%d", &grilleJoueur[i][j]);
        }
    }

    fclose(f);
    return 1;
}

void jouerSauvegarde(int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE], int grilleJoueur[TAILLE_GRILLE][TAILLE_GRILLE], int *continuer) { //verifierexistencesauvegarde() doit etre appele avant
    if (verifierexistencesauvegarde()==1) //si la sauvegarde existe et n'est pas vide
    {
        if (!chargerGrilleDepuisFichier(grilleDepart, grilleJoueur, "sauvegardePartie.txt")) {
            printf("Erreur lors du chargement de la sauvegarde. Retour au menu.\n");
            viderBuffer();
            getchar();
            return;
        }
        boucleDeJeu(grilleDepart, grilleJoueur, continuer, true);
    }
}
