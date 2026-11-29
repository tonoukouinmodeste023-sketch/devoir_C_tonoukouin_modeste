#ifndef STATS_H
#define STATS_H

#define NB_NOTES 10

extern double moyenne(int *tab, unsigned taille);
extern unsigned compte_reussites(int *tab, unsigned taille, int seuil);
extern void trie(int *tab, unsigned taille);
extern double mediane(int *tab, unsigned taille);

#endif
