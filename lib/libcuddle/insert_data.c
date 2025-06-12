/*
** EPITECH PROJECT, 2024
** main.c
** File description:
** main for my_radar
*/
#include "dataframe.h"

int data_inserting(dataframe_t *df, void *data, int i, int j)
{
    if (strcmp(df->data[i][j], "empty") == 0) {
        df->data[i][j] = strdup(data);
        return 0;
    }
    return 84;
}

void insert_data(dataframe_t *df, void *data)
{
    if (data == NULL)
        data = strdup("NULL");
    for (int i = 0; i < df->nb_rows; i++) {
        for (int j = 0; j < df->nb_cols; j++) {
            data_inserting(df, data, i, j);
        }
    }
}
