#include <stdio.h>
#include <stdlib.h>
#include "../Headers/grille.h"

int main()
{
    int grille[9][9];
    initGrille(grille);
    afficherGrille(grille);
    return 0;
}
