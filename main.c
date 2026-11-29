#include <stdio.h>
#include <stdlib.h>
#include "tableau.h"
#include "stats.h"
#include "saisie.h"
#include "matrice.h"

/* Role : affiche le menu principal.
 * Parametres : aucun.
 * Retour : aucun. */
static void affiche_menu(void)
{
    printf("\n===== Gestionnaire de notes =====\n");
    printf("1. Saisir les notes de la classe (%d notes)\n", NB_NOTES);
    printf("2. Afficher les statistiques\n");
    printf("3. Trier et afficher les notes\n");
    printf("4. Afficher le tableau des eleves\n");
    printf("0. Quitter\n");
    printf("Votre choix : ");
}

/* Role : affiche les statistiques de la classe (option 2).
 * Parametres : notes - tableau des notes.
 * Retour : aucun. */
static void affiche_stats(int *notes)
{
    printf("Somme     : %d\n", somme(notes, NB_NOTES));
    printf("Minimum   : %d\n", minimum(notes, NB_NOTES));
    printf("Maximum   : %d\n", maximum(notes, NB_NOTES));
    printf("Moyenne   : %.2f\n", moyenne(notes, NB_NOTES));
    printf("Mediane   : %.2f\n", mediane(notes, NB_NOTES));
    printf("Reussites : %u (note >= 10)\n",
           compte_reussites(notes, NB_NOTES, 10));
}

/* Role : affiche le tableau des eleves, les moyennes et le meilleur (option 4).
 * Parametres : tab - tableau a deux dimensions.
 * Retour : aucun. */
static void affiche_eleves(int (*tab)[NB_MATIERES])
{
    unsigned i, j;
    affiche_matrice(tab, NB_ETUDIANTS);
    printf("\nMoyenne de chaque eleve :\n");
    for (i = 0; i < NB_ETUDIANTS; i++)
        printf("  Eleve %u : %.2f\n", i + 1, moyenne_ligne(tab, i));
    printf("Moyenne de chaque matiere :\n");
    for (j = 0; j < NB_MATIERES; j++)
        printf("  Matiere %u : %.2f\n", j + 1,
               moyenne_colonne(tab, NB_ETUDIANTS, j));
    printf("Meilleur eleve : Eleve %u\n",
           meilleur_etudiant(tab, NB_ETUDIANTS) + 1);
}

/* Role : point d'entree, menu repete jusqu'a la sortie.
 * Parametres : aucun.
 * Retour : EXIT_SUCCESS, ou EXIT_FAILURE si la saisie des notes echoue. */
int main(void)
{
    int notes[NB_NOTES] = { 0 };
    int tableau_eleves[NB_ETUDIANTS][NB_MATIERES] = {
        { 12, 15, 9 },
        { 18, 14, 16 },
        { 7, 10, 11 },
        { 13, 8, 12 }
    };
    int saisies = 0;
    int choix;

    do {
        choix = -1;
        affiche_menu();
        if (!lit_entier(0, 4, &choix)) {
            printf("Choix invalide.\n");
            choix = -1;
            continue;
        }
        switch (choix) {
        case 1:
            if (remplit_notes(notes, NB_NOTES) == EXIT_FAILURE) {
                printf("Erreur : saisie des notes interrompue.\n");
                return EXIT_FAILURE;
            }
            saisies = 1;
            break;
        case 2:
            if (!saisies)
                printf("Veuillez d'abord saisir les notes (option 1).\n");
            else
                affiche_stats(notes);
            break;
        case 3:
            if (!saisies) {
                printf("Veuillez d'abord saisir les notes (option 1).\n");
            } else {
                trie(notes, NB_NOTES);
                affiche_tableau(notes, NB_NOTES);
            }
            break;
        case 4:
            affiche_eleves(tableau_eleves);
            break;
        case 0:
            printf("Au revoir.\n");
            break;
        }
    } while (choix != 0);

    return EXIT_SUCCESS;
}
