#ifndef TABLEAU_H
#define TABLEAU_H

extern void affiche_tableau(int *tab, unsigned taille);
extern int somme(int *tab, unsigned taille);
extern int minimum(int *tab, unsigned taille);
extern int maximum(int *tab, unsigned taille);
extern int cherche(int *tab, unsigned taille, int valeur);
extern void inverse(int *tab, unsigned taille);
extern void copie_tableau(int *dest, int *src, unsigned taille);

#endif
