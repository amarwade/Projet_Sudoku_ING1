#include "../Headers/grille.h"
#include "../Headers/menu.h"

void initGrille(int grille[9][9]){
    for(int ligne = 0; ligne < 9; ligne++){
        for(int colonne = 0; colonne < 9; colonne++){
            grille[ligne][colonne] = 0;
        }
    }
}


void afficherGrille(int grille[9][9]){
    nettoyerEcran();
    printf("\n");
    for(int ligne = 0; ligne < 9; ligne++){
        if(ligne % 3 == 0 && ligne != 0){
           printf("--------------\n");
        }
         for(int colonne = 0; colonne < 9; colonne++){
            if (colonne% 3 == 0 && colonne != 0){
                printf("| ");
            }
            printf("%d", grille[ligne][colonne]);
         }
         printf("\n");
    }
    printf("\n");
}

void genererfacile(){
    nettoyerEcran();
    int ligne, colonne;
    int tab[9][9]; // tab 9x9

        for(colonne=0;colonne<9; ++colonne)
    {
        for(ligne=0; ligne<9; ++ligne)
        tab[colonne][ligne] = (ligne + colonne*3 +colonne /3) %9 +1 ; //colonne*3 permet un décalage de 3 par ligne et , colonne/3 permet un décalage de +1 tous les groupes de 3 lignes, %9 permet de rester dans la plage 0-8 et "+1" dans la plage 1-9
    }

initialiser(tab,30); // Augmenter selon la difficulté

    printf(" -------------------------\n");

        for(ligne=0;ligne<9; ++ligne)
    {

    printf(" |");

        for(colonne=0; colonne<9; ++colonne) {


    printf("%d ", tab[ligne][colonne]);

    // Partie pour afficher le grillage

    if ((colonne + 1) % 3 == 0)
     printf(" |");  // Toutes les 3 colonnes on met une barre verticale

                                        }

      printf("\n"); // Saut d'une ligne

      if ((ligne + 1) % 3 == 0 )
         printf(" -------------------------\n"); // Toutes les 3 ligne on met une barre horizontale
}
}


void generermoyen(){
    nettoyerEcran();
    int ligne, colonne;
    int tab[9][9]; // tab 9x9

        for(colonne=0;colonne<9; ++colonne)
    {
        for(ligne=0; ligne<9; ++ligne)
      tab[colonne][ligne] = (ligne + colonne*3 +colonne /3) %9 +1 ; //colonne*3 permet un décalage de 3 par ligne et , colonne/3 permet un décalage de +1 tous les groupes de 3 lignes, %9 permet de rester dans la plage 0-8 et "+1" dans la plage 1-9
    }

    initialiser(tab,40); // Augmenter selon la difficulté

    printf(" -------------------------\n");

        for(ligne=0;ligne<9; ++ligne)
    {

    printf(" |");

    for(colonne=0; colonne<9; ++colonne) {


    printf("%d ", tab[ligne][colonne]);

    // Partie pour afficher le grillage

    if ((colonne + 1) % 3 == 0)
     printf(" |");  // Toutes les 3 colonnes on met une barre verticale

                                        }

      printf("\n"); // Saut d'une ligne

      if ((ligne + 1) % 3 == 0 )
         printf(" -------------------------\n"); // Toutes les 3 ligne on met une barre horizontale
}
}



void genererdifficile(){
    nettoyerEcran();
    int ligne, colonne;
    int tab[9][9]; // tab 9x9

        for(colonne=0;colonne<9; ++colonne)
    {
        for(ligne=0; ligne<9; ++ligne)
      tab[colonne][ligne] = (ligne + colonne*3 +colonne /3) %9 +1 ; //colonne*3 permet un décalage de 3 par ligne et , colonne/3 permet un décalage de +1 tous les groupes de 3 lignes, %9 permet de rester dans la plage 0-8 et "+1" dans la plage 1-9
    }

initialiser(tab,55); // Augmenter selon la difficulté

    printf(" -------------------------\n");

        for(ligne=0;ligne<9; ++ligne)
    {

    printf(" |");

        for(colonne=0; colonne<9; ++colonne) {


    printf("%d ", tab[ligne][colonne]);

    // Partie pour afficher le grillage

    if ((colonne + 1) % 3 == 0)
     printf(" |");  // Toutes les 3 colonnes on met une barre verticale

                                        }

      printf("\n"); // Saut d'une ligne

      if ((ligne + 1) % 3 == 0 )
         printf(" -------------------------\n"); // Toutes les 3 ligne on met une barre horizontale
}
}


void initialiser(int grille[9][9], int nmbrede0){
nettoyerEcran();
 int k = 0;

 while (k<nmbrede0) {
 int i = rand() % 9 ;   // Entier aléatoire enre 1 et 9 et randomise le'emplacement des 0
 int j = rand() % 9 ;

if (grille[i][j] != 0) {
    grille[i][j] = 0;
    k++;  // Si les cordonnées du tableau ne sont pas = à 0 alors on vide le tableau et on éxecute cette boucle jusqu'a ce qu'on atteigne  nmbrede0
                    }
                    }
                                            }
