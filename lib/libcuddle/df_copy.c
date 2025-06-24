/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "dataframe.h"

dataframe_t *df_copy(dataframe_t *df)
{
    dataframe_t *copy = malloc(sizeof(dataframe_t));

    if (!copy)
        return NULL;
    init_dataframe_copy(copy, df, df->nb_rows);
    copy_column_names(copy, df);
    copy_values(copy, df, df->nb_rows);
    return copy;
}
