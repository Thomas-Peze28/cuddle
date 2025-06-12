/*
** EPITECH PROJECT, 2025
** cuddle
** File description:
** get values
*/

#include "dataframe.h"
#include <string.h>

void **df_get_values(dataframe_t *dataframe, const char *column)
{
    void **values = malloc(sizeof(void *) * (dataframe->nb_rows + 1));
    int column_index = 0;

    for (int i = 0; i < dataframe->nb_cols; i++){
        if (strcmp(column, dataframe->column_names[i]) == 0)
            column_index = i;
    }
    for (int i = 0; i < dataframe->nb_rows; i++)
        values[i] = dataframe->data[i][column_index];
    values[dataframe->nb_rows] = NULL;
    return values;
}
