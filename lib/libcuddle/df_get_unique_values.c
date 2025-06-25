/*
** EPITECH PROJECT, 2025
** cuddle
** File description:
** df_get_unique_values
*/

#include "dataframe.h"
#include <string.h>
#include <stdbool.h>

static int *is_unique_value(void **values, dataframe_t *dataframe,
    int column_index, int *index)
{
    bool is_unique = true;
    int i;

    for (i = 0; i < index[0]; i++) {
        if (compare_value(values[i], dataframe->data[index[1]][column_index],
            dataframe->column_types[column_index]) == true) {
            is_unique = false;
            break;
        }
    }
    if (is_unique == true) {
        values[index[0]] = dataframe->data[index[1]][column_index];
        index[0]++;
    }
    return index;
}

void **df_get_unique_values(dataframe_t *dataframe, const char *column)
{
    void **values = malloc(sizeof(void *) * dataframe->nb_rows);
    int *index = malloc(sizeof(int) * 2);
    int column_index = 0;
    bool is_unique = true;

    for (index[0] = 0; index[0] < dataframe->nb_cols; index[0]++){
        if (strcmp(column, (char *)dataframe->column_names[index[0]]) == 0)
            column_index = index[0];
    }
    index[0] = 0;
    for (index[1] = 0; dataframe->nb_rows > index[1]; index[1]++) {
        index = is_unique_value(values, dataframe, column_index, index);
    }
    values[index[0]] = NULL;
    free(index);
    return values;
}
