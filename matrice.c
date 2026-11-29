#include <stdio.h>
#include "matrice.h"

/* Role : affiche le tableau a deux dimensions, une ligne par eleve.
 * Parametres : tab - tableau (NB_MATIERES colonnes), lignes - nombre de lignes.
 * Retour : aucun. */
void affiche_matrice(int (*tab)[NB_MATIERES], unsigned lignes)
{
    unsigned i, j;
    for (i = 0; i < lignes; i++) {
        printf("Eleve %u :", i + 1);
        for (j = 0; j < NB_MATIERES; j++)
            printf(" %3d", tab[i][j]);
        printf("\n");
    }
}

/* Role : calcule la moyenne d'un eleve (une ligne).
 * Parametres : tab - tableau, ligne - indice de l'eleve.
 * Retour : la moyenne de la ligne. */
double moyenne_ligne(int (*tab)[NB_MATIERES], unsigned ligne)
{
    unsigned j;
    int s = 0;
    for (j = 0; j < NB_MATIERES; j++)
        s += tab[ligne][j];
    return (double)s / NB_MATIERES;
}

/* Role : calcule la moyenne d'une matiere (une colonne).
 * Parametres : tab - tableau, lignes - nombre de lignes,
 *              colonne - indice de la matiere.
 * Retour : la moyenne de la colonne (0.0 s'il n'y a aucune ligne). */
double moyenne_colonne(int (*tab)[NB_MATIERES], unsigned lignes,
                       unsigned colonne)
{
    unsigned i;
    int s = 0;
    if (lignes == 0)
        return 0.0;
    for (i = 0; i < lignes; i++)
        s += tab[i][colonne];
    return (double)s / lignes;
}

/* Role : trouve l'eleve ayant la moyenne la plus elevee.
 * Parametres : tab - tableau, lignes - nombre de lignes.
 * Retour : l'indice de la ligne (0 si le tableau est vide). */
unsigned meilleur_etudiant(int (*tab)[NB_MATIERES], unsigned lignes)
{
    unsigned i, meilleur = 0;
    for (i = 1; i < lignes; i++)
        if (moyenne_ligne(tab, i) > moyenne_ligne(tab, meilleur))
            meilleur = i;
    return meilleur;
}
