#include <stdio.h>
#include <stdlib.h>


void initGrille(int grille[9][9]);

void afficherGrille(int grille [9][9]);
int ligneValide(int grille[9][9], int ligne);
int colonneValide(int grille[9][9], int colonne);
int blocValide(int grille[9][9], int debutLigne, int debutColonne);