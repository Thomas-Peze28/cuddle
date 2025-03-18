/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "cuddle.h"

column_type_t determinate_value_type(char *data)
{
    if (is_str_is_int(data))
        return INT;
    if (is_str_is_float(data))
        return FLOAT;
    if (is_str_is_bool(data))
        return BOOL;
    if (is_str_is_str(data))
        return STRING;
    return UNDEFINED;
}
