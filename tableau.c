#include <stdio.h>
#include "tableau.h"

/* Role : echange les valeurs pointees par a et b (reservee au module).
 * Parametres : a, b - adresses des deux entiers a echanger.
 * Retour : aucun. */
static void echange(int *a, int *b)
{
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

/* Role : affiche chaque element sous la forme tab[i] = valeur.
 * Parametres : tab - tableau d'entiers, taille - nombre d'elements.
 * Retour : aucun. */
void affiche_tableau(int *tab, unsigned taille)
{
    unsigned i;
    for (i = 0; i < taille; i++)
        printf("tab[%u] = %d\n", i, tab[i]);
}

/* Role : calcule la somme des elements.
 * Parametres : tab - tableau d'entiers, taille - nombre d'elements.
 * Retour : la somme (0 si le tableau est vide). */
int somme(int *tab, unsigned taille)
{
    int s = 0;
    unsigned i;
    for (i = 0; i < taille; i++)
        s += tab[i];
    return s;
}

/* Role : trouve le plus petit element.
 * Parametres : tab - tableau d'entiers, taille - nombre d'elements.
 * Retour : le minimum (0 si le tableau est vide). */
int minimum(int *tab, unsigned taille)
{
    int m;
    unsigned i;
    if (taille == 0)
        return 0;
    m = tab[0];
    for (i = 1; i < taille; i++)
        if (tab[i] < m)
            m = tab[i];
    return m;
}

/* Role : trouve le plus grand element.
 * Parametres : tab - tableau d'entiers, taille - nombre d'elements.
 * Retour : le maximum (0 si le tableau est vide). */
int maximum(int *tab, unsigned taille)
{
    int m;
    unsigned i;
    if (taille == 0)
        return 0;
    m = tab[0];
    for (i = 1; i < taille; i++)
        if (tab[i] > m)
            m = tab[i];
    return m;
}

/* Role : cherche la premiere occurrence d'une valeur.
 * Parametres : tab - tableau d'entiers, taille - nombre d'elements,
 *              valeur - valeur recherchee.
 * Retour : l'indice de la premiere occurrence, ou -1 si absente. */
int cherche(int *tab, unsigned taille, int valeur)
{
    unsigned i;
    for (i = 0; i < taille; i++)
        if (tab[i] == valeur)
            return (int)i;
    return -1;
}

/* Role : inverse l'ordre des elements (sur place).
 * Parametres : tab - tableau d'entiers, taille - nombre d'elements.
 * Retour : aucun. */
void inverse(int *tab, unsigned taille)
{
    unsigned i;
    for (i = 0; i < taille / 2; i++)
        echange(&tab[i], &tab[taille - 1 - i]);
}

/* Role : copie les elements de src dans dest (bonus).
 * Parametres : dest - tableau destination, src - tableau source,
 *              taille - nombre d'elements a copier.
 * Retour : aucun. */
void copie_tableau(int *dest, int *src, unsigned taille)
{
    unsigned i;
    for (i = 0; i < taille; i++)
        dest[i] = src[i];
}
