/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "dataframe.h"

void free_array(char **array)
{
    int i = 0;

    while (array[i] != NULL) {
        free(array[i]);
        i++;
    }
    free(array);
}
