/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "dataframe.h"

char *witch_type(int type)
{
    switch (type) {
        case 0:
            return "bool";
        case 1:
            return "int";
        case 2:
            return "unsigned int";
        case 3:
            return "float";
        case 4:
            return "string";
        case 5:
            return "undefined";
        default:
            return "undefined";
    }
}
