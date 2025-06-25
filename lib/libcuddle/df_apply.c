/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "dataframe.h"

int get_column(dataframe_t *df, const char *column_name)
{
    for (int col = 0; col < df->nb_cols; col++) {
        if (strcmp(df->column_names[col], column_name) == 0) {
            return col;
        }
    }
    return -1;
}

dataframe_t *df_apply(dataframe_t *df, const char *column,
    void *(*apply_func)(void *value))
{
    dataframe_t *apply = malloc(sizeof(dataframe_t));
    int col = get_column(df, column);
    void *old_value = NULL;

    if (apply == NULL || column == NULL || col == -1)
        return NULL;
    init_dataframe_copy(apply, df, df->nb_rows);
    copy_column_names(apply, df);
    copy_values(apply, df, df->nb_rows);
    for (int row = 0; row < df->nb_rows; row++) {
        old_value = apply->data[row][col];
        apply->data[row][col] = apply_func(old_value);
        free(old_value);
    }
    return apply;
}
