/*
** EPITECH PROJECT, 2025
** cuddle
** File description:
** df_free
*/

#include "cuddle.h"

void df_free(dataframe_t *dataframe)
{
    for (int i = 0; i < dataframe->nb_rows; i++) {
        for (int j = 0; j < dataframe->nb_cols; j++) {
            free(dataframe->data[i][j]);
        }
        free(dataframe->data[i]);
    }
    free(dataframe->data);
    for (int i = 0; i < dataframe->nb_cols; i++) {
        free(dataframe->column_names[i]);
    }
    free(dataframe->column_names);
    free(dataframe->column_types);
    free(dataframe->separator);
    free(dataframe);
}
