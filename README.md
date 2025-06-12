![Logo](https://upload.wikimedia.org/wikipedia/commons/f/fe/Epitech_Official_Logo.png)
# Cuddle — Code Your Own Panda!

## Description
Cuddle est une bibliothèque en **C** visant à recréer une version simplifiée de la célèbre librairie **pandas** utilisée pour la manipulation de données tabulaires (CSV). Elle permet de lire, traiter, filtrer, trier et analyser des données sous forme de tableaux structurés.

## Utilisation
Pour utiliser **Cuddle** dans un projet C, incluez le header principal et liez la bibliothèque lors de la compilation :

```c
#include "dataframe.h"
#include "dataframe.h"

int main(void) {
    dataframe_t *df = df_read_csv("data.csv", NULL);

    df_info(df);
    df_free(df);
    return 0;
}
```

Compilation :

```bash
gcc -o my_program my_program.c -L. -lcuddle -Iinclude
```

## Fonctionnalités principales
- Lecture et écriture de fichiers CSV avec séparateur personnalisé.
- Fonctions de filtrage `df_filter`.
- Analyse des données avec des fonctions comme `df_head`, `df_tail`, `df_shape`, `df_info` et `df_describe`.
- Transformation des données avec `df_apply` et `df_to_type`.

## Types de données supportés
- `BOOL`
- `INT`
- `FLOAT`
- `STRING`

## Liste des fonctions disponibles

- `df_read` : Lit un fichier
- `df_write` : Ecrit dans un fichier
- `df_info` : Affiche les infos
- `df_shape` : Créer une structure qui stock la taille de la table
- `df_describe` : Affiche les infos des colonnes
- `df_head` : Créer une table de n premier d'une table
- `df_tail` : Créer une table de n denier d'une table
- `df_get_value` : Retourne une valeur du tableau
- `df_get_values` : Retourne les valeurs d'une colonne
- `df_get_unique_values` : Retourne les valeurs uniques d'une colonne
- `df_to_type` : Transforme le type d'une colonne
- `df_apply` : Applique une fonction à une colonne
- `df_filter` : Retourne une table filtrée

---

## Auteur

- [@Thomas-Peze](https://github.com/Thomas-Peze28)
- [@Tom-Baes](https://github.com/tombaes)

---