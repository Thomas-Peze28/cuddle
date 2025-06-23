/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "dataframe.h"

void print_separator(FILE *file, dataframe_t *df, int x)
{
    if (x < df->nb_cols - 1)
        fprintf(file, "%s", df->separator);
}

void print_header(FILE *file, dataframe_t *df)
{
    for (int i = 0; i < df->nb_cols; i++) {
        fprintf(file, "%s", df->column_names[i]);
        if (i < df->nb_cols - 1)
            fprintf(file, "%s", df->separator);
    }
}

void write_data(dataframe_t *df, FILE *file, int x, int y)
{
    if (df->column_types[x] == STRING)
        fprintf(file, "%s", (char *)df->data[y][x]);
    if (df->column_types[x] == INT)
        fprintf(file, "%d", *(int *)df->data[y][x]);
    if (df->column_types[x] == UINT)
        fprintf(file, "%u", *(unsigned int *)df->data[y][x]);
    if (df->column_types[x] == FLOAT)
        fprintf(file, "%.2f", *(float *)df->data[y][x]);
    if (df->column_types[x] == BOOL)
        if (*(int *)df->data[y][x] == 1)
            fprintf(file, "true");
        else
            fprintf(file, "false");
}

int df_write_csv(dataframe_t *df, const char *filename)
{
    FILE *file = NULL;

    if (df == NULL)
        return -1;
    file = fopen(filename, "w");
    if (!file)
        return -1;
    print_header(file, df);
    fprintf(file, "\n");
    for (int y = 0; y < df->nb_rows; y++) {
        for (int x = 0; x < df->nb_cols; x++) {
            write_data(df, file, x, y);
            print_separator(file, df, x);
        }
        if (y < df->nb_rows - 1)
            fprintf(file, "\n");
    }
    fprintf(file, "\n");
    fclose(file);
    return 0;
}
