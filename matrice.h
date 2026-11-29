#ifndef MATRICE_H
#define MATRICE_H

#define NB_ETUDIANTS 4
#define NB_MATIERES 3

extern void affiche_matrice(int (*tab)[NB_MATIERES], unsigned lignes);
extern double moyenne_ligne(int (*tab)[NB_MATIERES], unsigned ligne);
extern double moyenne_colonne(int (*tab)[NB_MATIERES], unsigned lignes,
                              unsigned colonne);
extern unsigned meilleur_etudiant(int (*tab)[NB_MATIERES], unsigned lignes);

#endif
