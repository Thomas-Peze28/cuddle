/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "dataframe.h"

static int copy_string_value(dataframe_t *head, dataframe_t *df,
    int from[2], int to[2])
{
    head->data[to[0]][to[1]] = strdup(df->data[from[0]][from[1]]);
    return 0;
}

static int copy_int_value(dataframe_t *head, dataframe_t *df,
    int from[2], int to[2])
{
    head->data[to[0]][to[1]] = malloc(sizeof(int));
    *(int *)head->data[to[0]][to[1]] = *(int *)df->data[from[0]][from[1]];
    return 0;
}

static int copy_float_value(dataframe_t *head, dataframe_t *df,
    int from[2], int to[2])
{
    head->data[to[0]][to[1]] = malloc(sizeof(float));
    *(float *)head->data[to[0]][to[1]] = *(float *)df->data[from[0]][from[1]];
    return 0;
}

static int copy_bool_value(dataframe_t *head, dataframe_t *df,
    int from[2], int to[2])
{
    head->data[to[0]][to[1]] = malloc(sizeof(int));
    *(int *)head->data[to[0]][to[1]] = *(int *)df->data[from[0]][from[1]];
    return 0;
}

static int copy_uint_value(dataframe_t *head, dataframe_t *df,
    int from[2], int to[2])
{
    head->data[to[0]][to[1]] = malloc(sizeof(unsigned int));
    *(unsigned int *)head->data[to[0]][to[1]] =
        *(unsigned int *)df->data[from[0]][from[1]];
    return 0;
}

int copy_value_to(dataframe_t *head, dataframe_t *df,
    int from[2], int to[2])
{
    int type = df->column_types[from[1]];

    if (type == STRING)
        return copy_string_value(head, df, from, to);
    if (type == INT)
        return copy_int_value(head, df, from, to);
    if (type == FLOAT)
        return copy_float_value(head, df, from, to);
    if (type == BOOL)
        return copy_bool_value(head, df, from, to);
    if (type == UINT)
        return copy_uint_value(head, df, from, to);
}
