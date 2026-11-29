# Devoir de langage C : gestionnaire de notes modulaire

Auteur : TONOUKOUIN Modeste

## Compilation et exécution

```
gcc -Wall -Wextra -pedantic -o devoir main.c tableau.c stats.c saisie.c matrice.c
./devoir
```

## Réponses aux questions

### Étape 2

**1. Pourquoi `moyenne` ne peut-elle pas retourner un `int` ?**
Une moyenne est généralement un nombre à virgule (par exemple 11,5). Un `int` ne
conserverait que la partie entière et perdrait les décimales. La fonction retourne
donc un `double`, et la somme est transtypée en `double` avant la division pour
éviter la division entière.

**2. Pourquoi `trie` peut-elle modifier le tableau de l'appelant ?**
C est bien un passage par valeur : la fonction reçoit une copie de ses arguments.
Mais ici l'argument est un pointeur (un tableau passé en paramètre devient l'adresse
de son premier élément). La copie du pointeur désigne la même zone mémoire que
l'original : écrire dans `tab[i]` modifie donc directement le tableau de l'appelant.
C'est le même mécanisme que `scanf` avec `&variable`.

### Étape 4

**Pourquoi préciser la 2e dimension dans `int (*tab)[NB_MATIERES]` ?**
En mémoire, un tableau à deux dimensions est stocké ligne après ligne, de façon
contiguë. Pour calculer l'adresse de `tab[i][j]`, le compilateur utilise
`tab + i * NB_MATIERES + j` : il doit donc connaître le nombre de colonnes pour
savoir de combien « sauter » pour passer à la ligne suivante. Le nombre de lignes,
lui, n'intervient pas dans ce calcul : il sert seulement à borner les boucles,
d'où son passage séparé en paramètre.

## Bonus

La fonction `copie_tableau` est dans le module `tableau` et est utilisée par `mediane`.
