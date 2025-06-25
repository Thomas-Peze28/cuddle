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

int set_groupby(dataframe_t *df, dataframe_t *grouped,
    const char *aggregate_by)
{
    int group_by_col = get_column(df, aggregate_by);

    for (int i = 0; i < grouped->nb_rows; i++) {
        copy_value_to(grouped, df, (int[]){i, group_by_col},
            (int[]){i, 0});
    }
}

int count_values_from_value(dataframe_t *df, void *searched_value,
    const char *searched_column_name, const char *column_name)
{
    int count = 0;
    int searched_column = get_column(df, searched_column_name);
    int column = get_column(df, column_name);
    column_type_t type = df->column_types[searched_column];
    void *value = NULL;

    for (int i = 0; i < df->nb_rows; i++) {
        value = df->data[i][searched_column];
        if (compare_value(value, searched_value, type)) {
            count++;
        }
    }
    return count;
}

dataframe_t *df_groupby(dataframe_t *df,
    const char *aggregate_by,
    const char **to_aggregate,
    void *(*aggregate_func)(void **values, int nb_values))
{
    dataframe_t *grouped = malloc(sizeof(dataframe_t));
    void **uniques_values = df_get_unique_values(df, aggregate_by);

    if (is_all_column_exist(df, to_aggregate) == -1) {
        free(uniques_values);
        free(grouped);
        return NULL;
    }
    grouped->nb_rows = array_length(uniques_values);
    grouped->nb_cols = 1 + array_length((void **)to_aggregate);
    grouped->column_names = malloc(sizeof(char *) * (grouped->nb_cols + 1));
    grouped->column_types = malloc(sizeof(column_type_t) * grouped->nb_cols);
    set_columns_names(grouped, aggregate_by, to_aggregate);
    set_columns(df, grouped, aggregate_by, to_aggregate);
    allocate_data_mem(grouped);
    grouped->separator = strdup(df->separator);
    set_groupby(df, grouped, aggregate_by);
    return grouped;
}
