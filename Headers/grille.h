#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void copierDansGrilleJoueur(int grilleDepart[9][9], int grilleJoueur[9][9]);

void chargerGrilleComplete(int grille[9][9], const char *fichier);

void afficherGrille(int grille [9][9]);

void genererGrilleDepart(int grilleComplete[9][9], int grilleDepart[9][9], int nbCasesAVider);
