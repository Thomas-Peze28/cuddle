/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "dataframe.h"

void converting(dataframe_t *df, char *old_value, int i, int j)
{
    if (strlen(old_value) == 0)
        return;
    if (df->column_types[j] == INT)
        convert_to_int(df, i, j, old_value);
    if (df->column_types[j] == FLOAT)
        convert_to_float(df, i, j, old_value);
    if (df->column_types[j] == BOOL)
        convert_to_bool(df, i, j, old_value);
    if (df->column_types[j] == UINT)
        convert_to_uint(df, i, j, old_value);
}

void convert_data(dataframe_t *df)
{
    char *old_value = NULL;

    for (int i = 0; i < df->nb_rows; i++) {
        for (int j = 0; j < df->nb_cols; j++) {
            old_value = df->data[i][j];
            converting(df, old_value, i, j);
        }
    }
}
