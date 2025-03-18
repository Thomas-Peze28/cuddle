/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "cuddle.h"

void allocate_data_mem(dataframe_t *df)
{
    df->data = malloc(sizeof(void ***) * df->nb_rows);
    for (int i = 0; i < df->nb_rows; i++) {
        df->data[i] = malloc(sizeof(void **) * df->nb_cols);
    }
    for (int i = 0; i < df->nb_rows; i++) {
        for (int j = 0; j < df->nb_cols; j++) {
            df->data[i][j] = malloc(sizeof(void *));
            df->data[i][j] = "empty";
        }
    }
}
