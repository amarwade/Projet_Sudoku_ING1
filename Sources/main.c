#include <windows.h> // Pour les couleurs sur Windows
#include <stdio.h>
#include <stdlib.h>
#include "../Headers/menu.h"
#include "../Headers/grille.h"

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
                 
                {
                switch (niveau) {
                        case 1:
                        printf("Tu as choisi la difficulté facile");
                        break;

                        case 2:
                        printf("Tu as choisi la difficulté normale");
                        break;

                        case 3:
                        printf("Tu as choisi la difficulté difficile");
                        break;

                        case 4:
                       /**/ afficherMenuPrincipal();
                        break;
                    }
                }
                break;

                while (getchar() != '\n');

            case 3:
                afficherAide();
                break;

            case 4:   
                quitterJeu();
                break;

        }


    }while (choix!=4);

    
    
    /* choixNiveauDifficulte(); */

    int grille[9][9];
    initGrille(grille);
    afficherGrille(grille);
    //afficherMenuPrincipal();
    //int choix = choixMenu();
    //afficherAide();
    //afficherNiveauxDifficulte();
    //choixNiveauDifficulte();

    // Remettre la couleur par défaut
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);

    return 0;
}
