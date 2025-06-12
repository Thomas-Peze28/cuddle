/*
** EPITECH PROJECT, 2025
** cuddle
** File description:
** get value
*/

#include "dataframe.h"

void *df_get_value(dataframe_t *dataframe, int row, const char *column)
{
    int column_index = 0;

    if (row >= dataframe->nb_rows)
        return NULL;
    for (int i = 0; i < dataframe->nb_cols; i++){
        if (strcmp(column, (char *)dataframe->column_names[i]) == 0)
            column_index = i;
    }
    return dataframe->data[row][column_index];
}
