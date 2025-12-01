#include <stdio.h>
#include <stdlib.h>
// Ayman Janati - BDCC Group A

// I-Creation d'une matrice
double **createMatrice(int ligne)
{
    int i;
    double **matrice = malloc(ligne * sizeof(double *));
    if (!matrice)
    {
        printf("Error d'allocation\n");
        free(matrice);
        exit(1);
    }
    for (i = 0; i < ligne; i++)
    {
        matrice[i] = (double *)malloc(ligne * sizeof(double));
        if (!matrice[i])
        {
            printf("Error d'allocation\n");
            free(matrice);
            exit(1);
        }
    }
}
// II-Initialisation
// Par valeurs aleatoires

// Saisie sure clavier
int initialisationClavier(double **matrice, int ligne)
{
    int i, j;
    for (i = 0; i < ligne; i++)
    {
        for (j = 0; j < ligne; j++)
        {
            printf("entrer valeur de indices %d %d", i, j);
            scanf("%", &matrice[i][j]);
        }
    }
    return 0;
}
// Depuis un fichier

// III-Calcul matrecial
// addition de deux matrices

// produit de matrices

// calcul de matrice inverse