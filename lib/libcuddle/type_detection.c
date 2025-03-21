/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "cuddle.h"

int is_str_is_int(char *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] < '0' || str[i] > '9')
            return 0;
    }
    return 1;
}

int is_str_is_float(char *str)
{
    int dot = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == '.')
            dot++;
        if (dot > 1)
            return 0;
        if ((str[i] < '0' || str[i] > '9') && str[i] != '.')
            return 0;
    }
    return 1;
}

int is_str_is_str(char *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if (!((str[i] >= 'a' && str[i] <= 'z') ||
            (str[i] >= 'A' && str[i] <= 'Z') ||
            (str[i] >= '0' && str[i] <= '9')))
            return 0;
    }
    return 1;
}

int is_str_is_bool(char *str)
{
    if ((strncmp(str, "true", 4) == 0 && str[4] == '\0') ||
        (strncmp(str, "false", 5) == 0 && str[5] == '\0'))
        return 1;
    return 0;
}

char *witch_type(int type)
{
    switch (type) {
        case 0:
            return "bool";
        case 1:
            return "int";
        case 2:
            return "uint";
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
