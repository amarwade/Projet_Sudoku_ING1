#ifndef GRILLE_H
#define GRILLE_H

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>
#include "constants.h"

void copierDansGrilleJoueur(int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE], int grilleJoueur[TAILLE_GRILLE][TAILLE_GRILLE]);

int chargerGrilleComplete(int grille[TAILLE_GRILLE][TAILLE_GRILLE], const char *fichier);

void afficherGrille(int grille[TAILLE_GRILLE][TAILLE_GRILLE], int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE], bool highlightErrors);
int ligneValide(int grille[TAILLE_GRILLE][TAILLE_GRILLE], int ligne);
int colonneValide(int grille[TAILLE_GRILLE][TAILLE_GRILLE], int colonne);
int blocValide(int grille[TAILLE_GRILLE][TAILLE_GRILLE], int debutLigne, int debutColonne);
bool grilleValide(int grille[TAILLE_GRILLE][TAILLE_GRILLE]);
bool verifierGrilleComplete(int grille[TAILLE_GRILLE][TAILLE_GRILLE]);
bool celluleEnErreur(int grille[TAILLE_GRILLE][TAILLE_GRILLE], int ligne, int colonne);
void genererGrilleDepart(int grilleComplete[TAILLE_GRILLE][TAILLE_GRILLE], int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE], int nbCasesAVider);

void caseModifiable(int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE], int grilleJoueur[TAILLE_GRILLE][TAILLE_GRILLE], int ligne, int colonne, int valeur);

#endif // GRILLE_H