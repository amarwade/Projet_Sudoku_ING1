#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>

void copierDansGrilleJoueur(int grilleDepart[9][9], int grilleJoueur[9][9]);

void chargerGrilleComplete(int grille[9][9], const char *fichier);

void afficherGrille(int grille [9][9], bool highlightErrors);
int ligneValide(int grille[9][9], int ligne);
int colonneValide(int grille[9][9], int colonne);
int blocValide(int grille[9][9], int debutLigne, int debutColonne);
bool grilleValide(int grille[9][9]);
bool verifierGrilleComplete(int grille[9][9]);
bool celluleEnErreur(int grille[9][9], int ligne, int colonne);
void genererGrilleDepart(int grilleComplete[9][9], int grilleDepart[9][9], int nbCasesAVider);

void casemodifiable(int grilleDepart[9][9], int grilleJoueur[9][9], int ligne, int colonne, int valeur);