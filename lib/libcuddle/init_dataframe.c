/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "dataframe.h"

void init_dataframe(dataframe_t *df, const char *filepath,
    const char *separator)
{
    char **col_values = NULL;

    df->separator = strdup(separator);
    df->nb_cols = count_cols(filepath, separator);
    df->nb_rows = count_rows(filepath);
    df->column_types = malloc(sizeof(column_type_t) * df->nb_cols);
    for (int i = 0; i < df->nb_cols; i++)
        df->column_types[i] = UNDEFINED;
    allocate_data_mem(df);
    for (int col = 0; col < df->nb_cols; col++) {
        col_values = malloc(sizeof(char *) * df->nb_rows);
        for (int row = 0; row < df->nb_rows; row++)
            col_values[row] = df->data[row][col];
        df->column_types[col] = detect_column_type(col_values, df->nb_rows);
        free(col_values);
    }
}
