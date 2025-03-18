/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "my.h"
#include <stdio.h>

int my_array_len(char **array)
{
    int i = 0;

    while (array[i] != NULL) {
        i++;
    }
    return i;
}
