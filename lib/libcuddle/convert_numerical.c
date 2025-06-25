/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/

#include "dataframe.h"

void convert_string_to_num(void **data, column_type_t from,
    column_type_t to)
{
    unsigned int value_u = 0;

    if (from == STRING && to == INT)
        *(int *)(*data) = atoi((char *)(*data));
    if (from == STRING && to == FLOAT)
        *(float *)(*data) = atof((char *)(*data));
    if (from == STRING && to == UINT) {
        value_u = (unsigned int)atoi((char *)(*data));
        free(*data);
        *data = malloc(sizeof(unsigned int));
        *(unsigned int *)(*data) = value_u;
    }
}

void convert_string_to_bool(void **data, column_type_t from,
    column_type_t to)
{
    if (from == STRING && to == BOOL) {
        if (strncmp((char *)(*data), "true", 4) == 0) {
            *(int *)(*data) = 1;
            return;
        }
        if (strncmp((char *)(*data), "false", 5) == 0) {
            *(int *)(*data) = 0;
            return;
        }
        *(int *)(*data) = -1;
    }
}

void convert_int_to_num(void **data, column_type_t from, column_type_t to)
{
    int value_i = 0;
    unsigned int value_u = 0;

    if (from == INT && to == FLOAT) {
        value_i = *(int *)(*data);
        free(*data);
        *data = malloc(sizeof(float));
        *(float *)(*data) = (float)value_i;
    }
    if (from == INT && to == UINT) {
        value_u = (unsigned int)*(int *)(*data);
        free(*data);
        *data = malloc(sizeof(unsigned int));
        *(unsigned int *)(*data) = value_u;
    }
}

void convert_float_to_num(void **data, column_type_t from, column_type_t to)
{
    float value_f = 0;
    unsigned int value_u = 0;

    if (from == FLOAT && to == INT) {
        value_f = *(float *)(*data);
        free(*data);
        *data = malloc(sizeof(int));
        *(int *)(*data) = (int)value_f;
    }
    if (from == FLOAT && to == UINT) {
        value_u = (unsigned int)*(float *)(*data);
        free(*data);
        *data = malloc(sizeof(unsigned int));
        *(unsigned int *)(*data) = value_u;
    }
    if (from == FLOAT && to == BOOL)
        if (*(float *)(*data) != 0.0f)
            *(int *)(*data) = 1;
        else
            *(int *)(*data) = 0;
}
