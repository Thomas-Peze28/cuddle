/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "dataframe.h"

int count_group_rows(dataframe_t *df, void *group_value, int group_col,
    column_type_t group_type)
{
    int count = 0;

    for (int row = 0; row < df->nb_rows; row++) {
        if (compare_value(df->data[row][group_col], group_value, group_type))
            count++;
    }
    return count;
}

void **get_group_values(dataframe_t *df, void *group_value,
    int cols[2], column_type_t group_type)
{
    int nb_values = count_group_rows(df, group_value, cols[0], group_type);
    void **values = malloc(sizeof(void *) * nb_values);
    int index = 0;

    if (values == NULL)
        return NULL;
    for (int row = 0; row < df->nb_rows; row++) {
        if (compare_value(df->data[row][cols[0]], group_value, group_type)) {
            values[index] = df->data[row][cols[1]];
            index++;
        }
    }
    return values;
}

void fill_groupby_aggregates(groupby_args_t *args)
{
    int group_col = get_column(args->df, args->grouped->column_names[0]);
    column_type_t group_type = args->df->column_types[group_col];
    int col_agg = 0;
    int nb_values = 0;
    void **values = NULL;

    for (int i = 0; i < args->grouped->nb_rows; i++) {
        for (int j = 0; j < args->grouped->nb_cols - 1; j++) {
            col_agg = get_column(args->df, args->to_aggregate[j]);
            nb_values = count_group_rows(args->df,
                args->grouped->data[i][0], group_col, group_type);
            values = get_group_values(args->df,
                args->grouped->data[i][0], (int[]){group_col, col_agg},
                group_type);
            args->grouped->data[i][j + 1] = args->aggregate_func(values,
                nb_values);
            free(values);
        }
    }
}

void init_grouped(dataframe_t *grouped, void **uniques_values,
    const char **to_aggregate)
{
    grouped->nb_rows = array_length(uniques_values);
    grouped->nb_cols = 1 + array_length((void **)to_aggregate);
    grouped->column_names = malloc(sizeof(char *) * (grouped->nb_cols + 1));
    grouped->column_types = malloc(sizeof(column_type_t) * grouped->nb_cols);
}

dataframe_t *df_groupby(dataframe_t *df,
    const char *aggregate_by,
    const char **to_aggregate,
    void *(*aggregate_func)(void **values, int nb_values))
{
    dataframe_t *grouped = malloc(sizeof(dataframe_t));
    void **uniques_values = df_get_unique_values(df, aggregate_by);
    groupby_args_t args = {0};

    if (is_all_column_exist(df, to_aggregate) == -1) {
        free(uniques_values);
        free(grouped);
        return NULL;
    }
    init_grouped(grouped, uniques_values, to_aggregate);
    set_columns_names(grouped, aggregate_by, to_aggregate);
    set_columns(df, grouped, aggregate_by, to_aggregate);
    allocate_data_mem(grouped);
    set_groupby(df, grouped, aggregate_by, uniques_values);
    grouped->separator = strdup(df->separator);
    args = (groupby_args_t){df, grouped, to_aggregate, aggregate_func};
    fill_groupby_aggregates(&args);
    return grouped;
}
