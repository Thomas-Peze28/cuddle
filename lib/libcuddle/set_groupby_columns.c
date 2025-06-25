/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "dataframe.h"

int set_columns_names(dataframe_t *df, const char *aggregate_by,
    const char **to_aggregate)
{
    int nb_agg = 0;

    while (to_aggregate[nb_agg])
        nb_agg++;
    df->column_names[0] = strdup(aggregate_by);
    for (int i = 0; i < nb_agg; i++)
        df->column_names[i + 1] = strdup(to_aggregate[i]);
    return 0;
}

int set_columns(dataframe_t *df, dataframe_t *grouped,
    const char *aggregate_by, const char **to_aggregate)
{
    int col_index = 0;

    for (int i = 0; i < grouped->nb_cols; i++) {
        if (i == 0)
            col_index = get_column(df, aggregate_by);
        else
            col_index = get_column(df, to_aggregate[i - 1]);
        grouped->column_types[i] = df->column_types[col_index];
    }
}
