/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "cuddle.h"

void print_separator(FILE *file, dataframe_t *df, int x)
{
    if (x < df->nb_rows)
        fprintf(file, "%s", df->separator);
}

int df_write_csv(dataframe_t *df, const char *filename)
{
    FILE *file = fopen(filename, "w");

    for (int i = 0; i < df->nb_cols; i++) {
        fprintf(file, "%s", df->column_names[i]);
        if (i < df->nb_cols - 1)
            fprintf(file, "%s", df->separator);
    }
    fprintf(file, "\n");
    for (int y = 0; y < df->nb_rows; y++) {
        for (int x = 0; x < df->nb_cols; x++) {
            fprintf(file, "%s", (char *)df->data[y][x]);
            print_separator(file, df, x);
        }
        if (y < df->nb_cols - 1)
            fprintf(file, "\n");
    }
    fclose(file);
    return 0;
}
