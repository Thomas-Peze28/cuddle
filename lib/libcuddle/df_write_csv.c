/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "cuddle.h"

void print_separator(FILE *file, dataframe_t *df, int x)
{
    if (x < df->nb_cols - 1)
        fprintf(file, "%s", df->separator);
}

void write_data(dataframe_t *df, FILE *file, int x, int y)
{
    if (df->column_types[x] == STRING)
        fprintf(file, "%s", (char *)df->data[y][x]);
    if (df->column_types[x] == INT)
        fprintf(file, "%d", *(int *)df->data[y][x]);
    if (df->column_types[x] == FLOAT)
        fprintf(file, "%f", *(float *)df->data[y][x]);
    if (df->column_types[x] == BOOL)
        fprintf(file, "%d", *(int *)df->data[y][x]);
}

int df_write_csv(dataframe_t *df, const char *filename)
{
    FILE *file = fopen(filename, "w");
    if (!file) {
        fprintf(stderr, "Erreur : impossible d'ouvrir le fichier %s.\n", filename);
        perror("fopen");
        return -1;
    }
    printf("Debug : file ouvert avec succès, pointeur = %p\n", (void *)file);
    if (fprintf(file, "Bonjour") < 0) {
        fprintf(stderr, "Erreur lors de l'écriture dans le fichier %s.\n", filename);
        fclose(file);
        return 84;
    }
    printf("debug1\n");
    printf("%s\n", df->column_names[0]);
    printf("debug2\n");
    printf("nb cols %d\n", df->nb_cols);
    printf("debug3\n\n");
    for (int i = 0; i < df->nb_cols; i++) {
        printf("%s\n", df->column_names[i]);
        //fprintf(file, "%s", df->column_names[i]);

        //if (i < df->nb_cols - 1)
        //    fprintf(file, "%s", df->separator);
    }
    //fprintf(file, "\n");
    //for (int y = 0; y < df->nb_rows; y++) {
    //    for (int x = 0; x < df->nb_cols; x++) {
    //        write_data(df, file, x, y);
    //        print_separator(file, df, x);
    //    }
    //    if (y < df->nb_cols - 1)
    //        fprintf(file, "\n");
    //}
    //fclose(file);
    return 0;
}
