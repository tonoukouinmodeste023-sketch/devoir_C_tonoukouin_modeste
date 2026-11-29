#include <stdio.h>
#include <stdlib.h>
#include "saisie.h"

/* Role : vide le reste de la ligne courante dans le tampon d'entree
 *        (reservee au module).
 * Parametres : aucun.
 * Retour : aucun. */
static void vide_buffer(void)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;
}

/* Role : lit un entier au clavier avec scanf et verifie l'intervalle.
 * Parametres : min, max - bornes autorisees (incluses),
 *              resultat - adresse ou ranger l'entier lu.
 * Retour : 1 si la saisie est valide et dans [min, max], 0 sinon. */
int lit_entier(int min, int max, int *resultat)
{
    int valeur;
    if (scanf("%d", &valeur) != 1) {
        vide_buffer();
        return 0;
    }
    vide_buffer();
    if (valeur < min || valeur > max)
        return 0;
    *resultat = valeur;
    return 1;
}

/* Role : demande taille notes comprises entre 0 et 20.
 * Parametres : tab - tableau a remplir, taille - nombre de notes.
 * Retour : EXIT_SUCCESS si tout va bien, EXIT_FAILURE a la premiere
 *          saisie invalide. */
int remplit_notes(int *tab, unsigned taille)
{
    unsigned i;
    int note;
    for (i = 0; i < taille; i++) {
        printf("Note %u (0 a 20) : ", i + 1);
        if (!lit_entier(0, 20, &note)) {
            printf("Saisie invalide.\n");
            return EXIT_FAILURE;
        }
        tab[i] = note;
    }
    return EXIT_SUCCESS;
}
