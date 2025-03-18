/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "cuddle.h"

void init_dataframe(dataframe_t *df, const char *filepath,
    const char *separator)
{
    df->separator = strdup(separator);
    df->nb_cols = count_cols(filepath, separator);
    df->nb_rows = count_rows(filepath);
    df->column_types = malloc(sizeof(column_type_t) * df->nb_cols);
    for (int i = 0; i < df->nb_cols; i++)
        df->column_types[i] = UNDEFINED;
    allocate_data_mem(df);
}
