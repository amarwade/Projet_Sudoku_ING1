#include "../Headers/grille.h"
#include <stdlib.h>
#include <stdio.h>


void generer(){
nettoyerEcran();
int ligne, colonne;
int tab[9][9]; // tab 9x9

for(colonne=0;colonne<9; ++colonne)
{
  for(ligne=0; ligne<9; ++ligne)
      tab[colonne][ligne] = (ligne + colonne*3 +colonne /3) %9 +1 ; //colonne*3 permet un décalage de 3 par ligne et , colonne/3 permet un décalage de +1 tous les groupes de 3 lignes, %9 permet de rester dans la plage 0-8 et "+1" dans la plage 1-9
}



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

/*initialiser(tab,40); // Augmenter selon la difficulté */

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


void initialiser(int tab[9][9], int nmbrede0){
nettoyerEcran();
 int k = 0;

 while (k<nmbrede0) {
 int i = rand() % 9 ;   // Entier aléatoire enre 1 et 9 et randomise le'emplacement des 0
 int j = rand() % 9 ;

if (tab[i][j] != 0) {
    tab[i][j] = 0;
    k++;  // Si les cordonnées du tableau ne sont pas = à 0 alors on vide le tableau et on éxecute cette boucle jusqu'a ce qu'on atteigne  nmbrede0
                    }
                    }
                                            }
