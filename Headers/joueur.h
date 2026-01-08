#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>  // pour toupper()

void jouer();

int verifierFinPartie(int grilleJoueur[9][9]);

int demanderSauvegarde();

void sauvegarderGrilleJoueur(int grille[9][9], const char *nomFichier);

void jouerNiveau(int grilleComplet[9][9], int grilleDepart[9][9], int grilleJoueur[9][9], int *continuer, int nbreCasesAVider);
int verifierexistencesauvegarde();
void chargerGrilleDepuisFichier(int grille[9][9], const char *fichier);
void jouerSauvegarde(int grilleJoueur[9][9], int *continuer);

void quitterPartieAvecSauvegarde(int val, int grilleJoueur[9][9]);