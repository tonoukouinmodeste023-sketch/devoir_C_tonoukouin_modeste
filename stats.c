#include "stats.h"
#include "tableau.h"

/* Role : calcule la moyenne exacte (transtypage en double pour eviter
 *        la division entiere).
 * Parametres : tab - tableau d'entiers, taille - nombre d'elements.
 * Retour : la moyenne (0.0 si le tableau est vide). */
double moyenne(int *tab, unsigned taille)
{
    if (taille == 0)
        return 0.0;
    return (double)somme(tab, taille) / taille;
}

/* Role : compte les elements superieurs ou egaux au seuil.
 * Parametres : tab - tableau d'entiers, taille - nombre d'elements,
 *              seuil - valeur minimale pour etre compte.
 * Retour : le nombre d'elements >= seuil. */
unsigned compte_reussites(int *tab, unsigned taille, int seuil)
{
    unsigned i, n = 0;
    for (i = 0; i < taille; i++)
        if (tab[i] >= seuil)
            n++;
    return n;
}

/* Role : trie le tableau par ordre croissant (tri a bulles, sur place).
 * Parametres : tab - tableau d'entiers, taille - nombre d'elements.
 * Retour : aucun. */
void trie(int *tab, unsigned taille)
{
    unsigned i, j;
    int tmp;
    for (i = 0; i + 1 < taille; i++)
        for (j = 0; j + 1 < taille - i; j++)
            if (tab[j] > tab[j + 1]) {
                tmp = tab[j];
                tab[j] = tab[j + 1];
                tab[j + 1] = tmp;
            }
}

/* Role : calcule la mediane sur une copie triee (tableau d'origine intact).
 * Parametres : tab - tableau d'entiers, taille - nombre d'elements
 *              (au plus NB_NOTES).
 * Retour : la mediane (0.0 si taille vaut 0 ou depasse NB_NOTES). */
double mediane(int *tab, unsigned taille)
{
    int copie[NB_NOTES];
    if (taille == 0 || taille > NB_NOTES)
        return 0.0;
    copie_tableau(copie, tab, taille);
    trie(copie, taille);
    if (taille % 2 == 1)
        return copie[taille / 2];
    return (copie[taille / 2 - 1] + copie[taille / 2]) / 2.0;
}
