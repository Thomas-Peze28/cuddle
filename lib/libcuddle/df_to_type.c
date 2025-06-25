/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "dataframe.h"

void converting_type(void **data, column_type_t from, column_type_t to)
{
    convert_int_to_num(data, from, to);
    convert_float_to_num(data, from, to);
    convert_string_to_num(data, from, to);
    convert_string_to_bool(data, from, to);
    convert_bool(data, from, to);
}

int check_if_possible(column_type_t from, column_type_t to)
{
    if (from == to)
        return 1;
    if (from == INT && (to == FLOAT || to == UINT || to == BOOL
        || to == STRING))
        return 1;
    if (from == UINT && (to == FLOAT || to == INT || to == BOOL
        || to == STRING))
        return 1;
    if (from == FLOAT && (to == INT || to == UINT || to == BOOL
        || to == STRING))
        return 1;
    if (from == STRING && (to == INT || to == FLOAT || to == UINT
        || to == BOOL))
        return 1;
    if (from == BOOL && (to == INT || to == FLOAT || to == STRING
        || to == UINT))
        return 1;
    return 0;
}

dataframe_t *df_to_type(dataframe_t *df, const char *column,
    column_type_t downcast)
{
    dataframe_t *to_type = malloc(sizeof(dataframe_t));
    int col = get_column(df, column);

    if (to_type == NULL || column == NULL ||
        check_if_possible(df->column_types[col], downcast) == 0) {
        return NULL;
    }
    init_dataframe_copy(to_type, df, df->nb_rows);
    copy_column_names(to_type, df);
    copy_values(to_type, df, df->nb_rows);
    to_type->column_types[col] = downcast;
    for (int row = 0; row < df->nb_rows; row++)
        converting_type(&(to_type->data[row][col]),
            df->column_types[col], downcast);
    return to_type;
}
