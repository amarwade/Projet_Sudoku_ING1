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
