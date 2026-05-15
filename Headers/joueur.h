#ifndef JOUEUR_H
#define JOUEUR_H

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <ctype.h>  // pour toupper()
#include "constants.h"

void jouer();

int demanderSauvegarde();

void sauvegarderGrilleJoueur(int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE], int grilleJoueur[TAILLE_GRILLE][TAILLE_GRILLE], const char *nomFichier);

void jouerNiveau(int grilleComplet[TAILLE_GRILLE][TAILLE_GRILLE], int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE], int grilleJoueur[TAILLE_GRILLE][TAILLE_GRILLE], int *continuer, int nbreCasesAVider);
int verifierexistencesauvegarde();
int chargerGrilleDepuisFichier(int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE], int grilleJoueur[TAILLE_GRILLE][TAILLE_GRILLE], const char *fichier);
void jouerSauvegarde(int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE], int grilleJoueur[TAILLE_GRILLE][TAILLE_GRILLE], int *continuer);

void quitterPartieAvecSauvegarde(int val, int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE], int grilleJoueur[TAILLE_GRILLE][TAILLE_GRILLE]);
void boucleDeJeu(int grilleDepart[TAILLE_GRILLE][TAILLE_GRILLE], int grilleJoueur[TAILLE_GRILLE][TAILLE_GRILLE], int *continuer, bool afficherErreurs);

#endif // JOUEUR_H