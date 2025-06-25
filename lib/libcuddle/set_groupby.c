/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "dataframe.h"

static void copy_string_value(dataframe_t *grouped, int row, void *value)
{
    grouped->data[row][0] = strdup((char *)value);
}

static void copy_int_value(dataframe_t *grouped, int row, void *value)
{
    grouped->data[row][0] = malloc(sizeof(int));
    *(int *)grouped->data[row][0] = *(int *)value;
}

void copy_uint_value(dataframe_t *grouped, int row, void *value)
{
    grouped->data[row][0] = malloc(sizeof(unsigned int));
    *(unsigned int *)grouped->data[row][0] = *(unsigned int *)value;
}

void copy_float_value(dataframe_t *grouped, int row, void *value)
{
    grouped->data[row][0] = malloc(sizeof(float));
    *(float *)grouped->data[row][0] = *(float *)value;
}

void copy_bool_value(dataframe_t *grouped, int row, void *value)
{
    grouped->data[row][0] = malloc(sizeof(int));
    *(int *)grouped->data[row][0] = *(int *)value;
}

int set_groupby(dataframe_t *df, dataframe_t *grouped,
    const char *aggregate_by, void **uniques_values)
{
    int group_by_col = get_column(df, aggregate_by);
    column_type_t type = df->column_types[group_by_col];

    for (int i = 0; i < grouped->nb_rows; i++) {
        if (type == STRING)
            copy_string_value(grouped, i, uniques_values[i]);
        if (type == INT)
            copy_int_value(grouped, i, uniques_values[i]);
        if (type == UINT)
            copy_uint_value(grouped, i, uniques_values[i]);
        if (type == FLOAT)
            copy_float_value(grouped, i, uniques_values[i]);
        if (type == BOOL)
            copy_bool_value(grouped, i, uniques_values[i]);
    }
    return 0;
}
