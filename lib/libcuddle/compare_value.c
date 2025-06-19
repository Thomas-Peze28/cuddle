/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "dataframe.h"

int array_length(void **array)
{
    int length = 0;

    if (!array)
        return 0;
    while (array[length])
        length++;
    return length;
}

bool compare_value(void *value1, void *value2, column_type_t type)
{
    if (type == STRING)
        return strcmp((char *)value1, (char *)value2) == 0;
    if (type == INT)
        return *(int *)value1 == *(int *)value2;
    if (type == FLOAT)
        return *(float *)value1 == *(float *)value2;
    if (type == BOOL)
        return *(bool *)value1 == *(bool *)value2;
    if (type == UINT)
        return *(unsigned int *)value1 == *(unsigned int *)value2;
    return false;
}
