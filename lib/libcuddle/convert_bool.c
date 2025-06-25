/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "dataframe.h"

char *bool_to_string(void *data)
{
    int value = *(int *)data;
    char *str = malloc(6 * sizeof(char));

    if (!str)
        return NULL;
    if (value)
        strcpy(str, "true");
    else
        strcpy(str, "false");
    return str;
}

void convert_bool(void **data, column_type_t from, column_type_t to)
{
    char *str = NULL;

    if (from == BOOL && to == INT)
        *(int *)(*data) = (*(int *)(*data) != 0);
    if (from == BOOL && to == FLOAT)
        *(float *)(*data) = (*(int *)(*data) != 0);
    if (from == BOOL && to == STRING)
        *data = bool_to_string(*data);
}
