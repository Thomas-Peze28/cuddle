/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "dataframe.h"

void update_type_counts(char *val, int *type_counts)
{
    if (is_str_is_bool(val)) {
        type_counts[0] = 1;
        return;
    }
    if (is_str_is_int(val) && val[0] == '-') {
        type_counts[1] = 1;
        return;
    }
    if (is_str_is_uint(val)) {
        type_counts[2] = 1;
        return;
    }
    if (is_str_is_float(val)) {
        type_counts[3] = 1;
        return;
    }
    type_counts[4] = 1;
}

column_type_t resolve_column_type(int *type_counts)
{
    if (type_counts[4])
        return STRING;
    if (type_counts[3])
        return FLOAT;
    if (type_counts[1])
        return INT;
    if (type_counts[2])
        return UINT;
    if (type_counts[0])
        return BOOL;
    return UNDEFINED;
}

column_type_t detect_column_type(char **column_values, int nb_rows)
{
    int type_counts[5] = {0};

    for (int i = 0; i < nb_rows; i++)
        update_type_counts(column_values[i], type_counts);
    return resolve_column_type(type_counts);
}
